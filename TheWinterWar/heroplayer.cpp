#include "heroplayer.h"
#include "config.h"
#include <QPixmap>
HeroPlayer::HeroPlayer()
{
    //初始化图片
    m_player.load(HERO_PATH);
    //缩放图片
    m_player = m_player.scaled(330, 330, Qt::KeepAspectRatio);

    //初始化坐标
    m_X = GAME_WIDTH*0.5-m_player.width()*0.5;
    m_Y = GAME_HEIGHT-m_player.height();
    //初始化边框
    m_Rect.setWidth(m_player.width());
    m_Rect.setHeight(m_player.height());
    m_Rect.moveTo(m_X,m_Y);
}

void HeroPlayer::shoot()
{
    //累加时间间隔记录变量
    m_recorder++;
    //如果记录的数字，未达到发射子弹的间隔，直接return 不发射子弹
    if(m_recorder<BULLET_INTERVAL)
    {
        return;
    }
    //达到发射时间
    m_recorder=0;
    //发射子弹
    for(int i=0;i<BULLET_NUM;i++)
    {
        //如果是空闲的子弹
        if(m_bullets[i].m_Free)
        {
            //空闲状态改为假
            m_bullets[i].m_Free = false;
            //设置子弹坐标
            m_bullets[i].m_X = m_X-50;//子弹初始化为角色坐标
            m_bullets[i].m_Y = m_Y;
            break;
        }
    }
}

void HeroPlayer::setPosition(int x, int y)
{
    m_X = x;
    m_Y = y;
    m_Rect.moveTo(m_X,m_Y);
}

void HeroPlayer::updatePeo()
{
    m_Rect.moveTo(m_X,m_Y);
}
