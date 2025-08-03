#ifndef ENEMY_H
#define ENEMY_H
#include<QPixmap>
#include"config.h"


class Enemy
{
public:
    Enemy();
    //更新坐标
    void updatePosition();
    //敌人资源对象
    QPixmap m_enemy;
    //位置
    int m_X;
    int m_Y;
    //敌人的矩形边框
    QRect m_Rect;
    //状态
    bool m_Free;
    //速度
    int m_Speed;


};

#endif // ENEMY_H
