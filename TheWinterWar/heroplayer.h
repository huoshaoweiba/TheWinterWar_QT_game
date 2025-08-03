#ifndef HEROPLAYER_H
#define HEROPLAYER_H
#include <QPixmap>
#include<QRect>
#include"bullet.h"
class HeroPlayer
{
public:
    HeroPlayer();
    //发起攻击
    void shoot();
    //设置人物位置
    void setPosition(int x,int y);
    //更新人物位置
    void updatePeo();
    //人物对象
    QPixmap m_player;
    //人物坐标
    int m_X;
    int m_Y;
    //人物矩形边框
    QRect m_Rect;
    //弹匣xia
    Bullet m_bullets[BULLET_NUM];
    //发射时间间隔记录
    int m_recorder;

};

#endif // HEROPLAYER_H
