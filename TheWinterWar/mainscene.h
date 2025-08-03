#ifndef MAINSCENE_H
#define MAINSCENE_H
#include"config.h"
#include <QWidget>
#include<QTimer>
#include"map.h"
#include"heroplayer.h"
#include"bullet.h"
#include"enemy.h"
#include"bomb.h"
#include<QSound>
#include"mypushbutton.h"


class MainScene : public QWidget
{
    Q_OBJECT

public:
    MainScene(QWidget *parent = nullptr);
    ~MainScene();

//初始化场景
void initScene();

//启动游戏
void playGame();

//更新所有游戏元素的坐标
void updatePosition();

//绘制到屏幕中 函数名不可改
void paintEvent(QPaintEvent *);

//重写鼠标移动 函数名不可改
//void mouseMoveEvent(QMouseEvent *);

/**********我修改的部分**********/
virtual void keyPressEvent(QKeyEvent *);

//地图对象
Map m_map;

//玩家对象
HeroPlayer m_player;

//定时器
QTimer m_Timer;

//子弹对象
Bullet temp_Bullet;

//敌人出场
void enemyToScene();

//敌人数组
Enemy m_enemys[ENEMY_NUM];

//爆炸数组
Bomb m_bombs[BOMB_NUM];

//敌人出场间隔记录
int m_recorder;

//碰撞检测
void collisionDetection();

//出局检测
void collisionDetection2();

};
#endif // MAINSCENE_H
