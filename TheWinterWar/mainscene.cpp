#include "mainscene.h"
#include"config.h"
#include<QIcon>
#include<QTimer>
#include<QPainter>
#include<QMouseEvent>
#include<ctime>
#include<QSound>
#include "startgame.h"
#include<QMessageBox>
#include"gameover.h"
MainScene::MainScene(QWidget *parent)
    : QWidget(parent)
{
    //初始化场景
    initScene();

    /*封面*/
//    StartGame * startgame = new StartGame;
//    startgame->show();

   //启动游戏
    playGame();

}

MainScene::~MainScene()
{
}

void MainScene::initScene()
{
    //初始化窗口大小
    setFixedSize(GAME_WIDTH,GAME_HEIGHT);
    //设置窗口标题
    setWindowTitle(GAME_TITLE);
    //设置窗口图标
    setWindowIcon(QIcon(":/res/theIcon.png"));

   //定时器初始化
    m_Timer.setInterval(GAME_RATE);

    //敌人出场时间间隔 初始化
    m_recorder = 0;

    //随机数种子
    srand( (unsigned int)time(NULL));

}
//游戏开始
void MainScene::playGame()
{
    //启动背景音乐
//    QSound::play(SOUND_BACKGROUND);

    //启动定时器
    m_Timer.start();
    //坚听定时器发送的信号
    connect(&m_Timer,&QTimer::timeout,this,[=](){
     //敌人出场
     enemyToScene();
    //更新游戏中子弹的坐标
    updatePosition();
    //绘制到屏幕中
    update();//刷新屏幕中的图片
    //碰撞检测
    collisionDetection();
    collisionDetection2();
    });
}
//更新地图坐标+发射子弹
void MainScene::updatePosition()
{
    //更新地图坐标
    m_map.mapPosition();

    //发射子弹
    m_player.shoot();

    //人物边界更新
    m_player.updatePeo();

    //计算所有非空闲子弹的当前坐标
    for(int i=0;i<BULLET_NUM;i++)
    {
        //如果非空闲，计算发射位置
        if(m_player.m_bullets[i].m_Free== false)
        {
            m_player.m_bullets[i].updatePosition();
        }
    }

    //计算所有非空闲敌人的当前坐标
    for(int i=0;i<ENEMY_NUM;i++)
    {
        //如果非空闲，计算敌人出场位置
        if(m_enemys[i].m_Free== false)
        {
            m_enemys[i].updatePosition();
        }
    }
    //计算爆炸播放的图片
    for(int i = 0;i<BOMB_NUM;i++)
    {
        if(m_bombs[i].m_Free == false)
        {
            m_bombs[i].updateInfo();
        }
    }

    //测试子弹
//    temp_Bullet.m_Free = false;
//    temp_Bullet.updatePosition();
}
//绘制角色以及场景
void MainScene::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    //绘制地图
    painter.drawPixmap(0,m_map.m_map1_posY,m_map.m_map1);//第一张
    painter.drawPixmap(0,m_map.m_map2_posY,m_map.m_map2);//第二张
    //绘制人物
    painter.drawPixmap(m_player.m_X,m_player.m_Y,m_player.m_player);

    //绘制子弹
    for(int i=0;i<BULLET_NUM;i++)
    {
        //如果非空闲，计算发射位置
        if(m_player.m_bullets[i].m_Free== false)
        {
            m_player.m_bullets[i].updatePosition();
            painter.drawPixmap(m_player.m_bullets[i].m_X,m_player.m_bullets[i].m_Y,m_player.m_bullets[i].m_Bullet);
        }
    }

    //绘制敌人
    for(int i=0;i<ENEMY_NUM;i++)
    {
        //如果非空闲，计算发射位置
        if(m_enemys[i].m_Free== false)
        {
           m_enemys[i].updatePosition();
           painter.drawPixmap(m_enemys[i].m_X,m_enemys[i].m_Y,m_enemys[i].m_enemy);
        }
    }

    //绘制爆炸
    for(int i=0;i<BOMB_NUM;i++)
    {
        //如果非空闲，计算发射位置
        if(m_bombs[i].m_Free== false)
        {
           painter.drawPixmap(m_bombs[i].m_X,m_bombs[i].m_Y,m_bombs[i].m_pixArr[m_bombs[i].m_index]);
        }
    }

}
//控制人物移动
void MainScene::keyPressEvent(QKeyEvent *event)
{

    switch(event->key())
    {
    //上
    case Qt::Key_W:
    {m_player.m_Y-=20;
        update();break;}

        //下
    case Qt::Key_S:
    {m_player.m_Y+=20;
        update();break;}

        //左
    case Qt::Key_A:
    {m_player.m_X-=20;
        update();break;}

        //右
    case Qt::Key_D:
    {m_player.m_X+=20;
        update();break;}

    }
    //边界检测
    if(m_player.m_X<=0)
    {
        m_player.m_X=0;

    }
    if(m_player.m_Y<=0)
    {
        m_player.m_Y=0;

    }
    if(m_player.m_X>=GAME_WIDTH-m_player.m_Rect.width())
    {
        m_player.m_X=GAME_WIDTH-m_player.m_Rect.width();

    }
    if(m_player.m_Y>=GAME_HEIGHT-m_player.m_Rect.height())
    {
        m_player.m_Y=GAME_HEIGHT-m_player.m_Rect.height();

    }



}

void MainScene::enemyToScene()
{
    m_recorder++;
    //未达到出场间隔
    if(m_recorder<ENEMY_INTERVAL)
    {
        return ;
    }
    m_recorder = 0;
    for(int i = 0; i< ENEMY_NUM;i++)
    {
        //如果是空闲敌人 出场
        if(m_enemys[i].m_Free)
        {
            m_enemys[i].m_Free = false;
            //坐标
            m_enemys[i].m_X = rand()%(GAME_WIDTH-m_enemys[i].m_Rect.width()-m_player.m_Rect.width()/2);
            m_enemys[i].m_Y = -m_enemys[i].m_Rect.height();
            break;
        }
    }
}

void MainScene::collisionDetection()
{
    //遍历所有非空闲的敌人
    for(int i = 0;i<ENEMY_NUM;i++)
    {
        if(m_enemys[i].m_Free)
        {
            //空闲，跳下一次循环
            continue;
        }

        //遍历所有非空闲子弹
        for(int j = 0;j<BULLET_NUM;j++)
        {
            if(m_player.m_bullets[j].m_Free)
            {
                //空闲，跳下一次循环
                continue;
            }

        //如果子弹矩形框和敌人矩形框相交（即碰撞），同时变为空闲状态即可
        if(m_enemys[i].m_Rect.intersects(m_player.m_bullets[j].m_Rect))

        {
           m_enemys[i].m_Free=true;
           m_player.m_bullets[j].m_Free=true;

           //播放爆炸效果
           for(int k = 0; k<BOMB_NUM;k++)
           {
               //播放爆炸音效
               QSound::play(SOUND_BOMB);
               //空闲的爆炸可以播放
               m_bombs[k].m_Free = false;
               //更新爆炸坐标
               m_bombs[k].m_X = m_enemys[i].m_X;
               m_bombs[k].m_Y = m_enemys[i].m_Y;
               break;
           }
        }

    }
    }
}

void MainScene::collisionDetection2()
{
    //遍历所有非空闲的敌人
    for(int i = 0;i<ENEMY_NUM;i++)
    {
        if(m_enemys[i].m_Free)
        {
            //空闲，跳下一次循环
            continue;
        }
        if(m_enemys[i].m_Rect.intersects(m_player.m_Rect))

        {
           m_enemys[i].m_Free=true;
           QMessageBox::warning(this,"游戏结束","你死啦","确定");
           gameover *GG = new gameover;
           m_Timer.stop();
           GG->show();
           this->hide();

        }
    }

}

//void MainScene::mouseMoveEvent(QMouseEvent *event)
//{
//    //修正鼠标拖拽的偏移
//    int x = event->x()-m_player.m_Rect.width()*0.5;
//    int y = event->y()-m_player.m_Rect.height()*0.5;
//    m_player.setPosition(x,y);
//}
