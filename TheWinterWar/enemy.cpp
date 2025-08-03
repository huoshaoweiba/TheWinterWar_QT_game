#include "enemy.h"

Enemy::Enemy()
{
    //敌人资源加载
    m_enemy.load(ENEMY_PATH);
    //缩放图片
    m_enemy = m_enemy.scaled(160, 160, Qt::KeepAspectRatio);

    //敌人位置
    m_X = 0;
    m_Y = 0;
    //敌人状态
    m_Free = true;
    //敌人速度
    m_Speed = ENEMY_SPEED;
    //敌人边框
    m_Rect.setWidth(m_enemy.width());
    m_Rect.setHeight(m_enemy.height());
    m_Rect.moveTo(m_X,m_Y);
}

void Enemy::updatePosition()
{
    //空闲状态的敌人 不计算坐标
    if(m_Free)
    {
        return;
    }
    m_Y += m_Speed;
    m_Rect.moveTo(m_X,m_Y);
    //如果超出屏幕，重置空闲状态
    if(m_Y >= GAME_HEIGHT + m_Rect.height())
    {
        m_Free = true;
    }
}
