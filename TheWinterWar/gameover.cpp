#include "gameover.h"
#include "startgame.h"
#include <QMainWindow>

#include"mypushbutton.h"
#include"mainscene.h"
#include"config.h"
#include<QPainter>
#include<ctime>
#include<QSound>
gameover::gameover(QWidget *parent) : QMainWindow(parent)
{
    //初始化窗口大小
    setFixedSize(GAME_WIDTH,GAME_HEIGHT);
    //设置窗口标题
    setWindowTitle(GAME_TITLE);
    //设置窗口图标
    setWindowIcon(QIcon(":/res/theIcon.png"));

    //初始化按钮
    MyPushButton * startBtn = new MyPushButton(GAME_ENDBUTTON);
    startBtn->setParent(this);
    //监听点击事件，执行特效
    connect(startBtn,&MyPushButton::clicked,this,[=](){
        //播放按键音效
        QSound::play(SOUND_START);
        startBtn->zoom1(); //向下跳跃
        startBtn->zoom2(); //向上跳跃
        //
        StartGame * gamestart = new StartGame;
        QTimer::singleShot(500, this,[=](){

                   this->hide();
                   gamestart->show();
               });
    });



}

void gameover::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    QPixmap pix;
    //绘制封面背景
    pix.load(GAME_END);
    painter.drawPixmap(0,0,pix);
}
