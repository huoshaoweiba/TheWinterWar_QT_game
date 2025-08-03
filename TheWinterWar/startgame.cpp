#include "startgame.h"
#include <QMainWindow>

#include"mypushbutton.h"
#include"mainscene.h"
#include"config.h"
#include<QIcon>
#include<QTimer>
#include<QPainter>
#include<QMouseEvent>
#include<ctime>
#include<QSound>
StartGame::StartGame(QWidget *parent) : QMainWindow(parent)
{
    //初始化窗口大小
    setFixedSize(GAME_WIDTH,GAME_HEIGHT);
    //设置窗口标题
    setWindowTitle(GAME_TITLE);
    //设置窗口图标
    setWindowIcon(QIcon(":/res/theIcon.png"));
    //启动背景音乐 onoff为0（关）才可以播放
    if(onoff==0)
    {
        sound1 = new QSound(SOUND_BACKGROUND);
        sound1->play();
        onoff = 1;
    }
//    QSound::play(SOUND_BACKGROUND);
    //绘制游戏封面
    update();
    //初始化按钮
    MyPushButton * startBtn = new MyPushButton(GAME_START1,GAME_START2);
    startBtn->setParent(this);
    //监听点击事件，执行特效
    connect(startBtn,&MyPushButton::clicked,this,[=](){
        //播放按键音效
        QSound::play(SOUND_START);
        startBtn->zoom1(); //向下跳跃
        startBtn->zoom2(); //向上跳跃
        //
        MainScene * mainscene = new MainScene;
        QTimer::singleShot(500, this,[=](){
                   this->hide();
                   mainscene->show();
               });
    });

}

void StartGame::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    QPixmap pix;
    //绘制封面背景
    pix.load(GAME_STARTBG);
    painter.drawPixmap(0,0,pix);

}
