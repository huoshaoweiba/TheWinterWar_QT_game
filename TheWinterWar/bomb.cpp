#include "bomb.h"

Bomb::Bomb()
{
    //将所有的爆炸pixmap放进数组中
    for(int i = 1; i<= BOMB_MAX;i++)
    {
        //str 类似于 “：/res/zhong%1.png" 其中%1占位
        QString str = QString(BOMB_PATH).arg(i);
        m_pixArr.push_back(QPixmap(str));
    }

    //坐标
    m_X = 0;
    m_Y = 0;

    //空闲状态
    m_Free = true;

    //播放当前图片下标
    m_index = 0;

    //播放爆炸间隔记录
    m_Recoder = 0;

}

void Bomb::updateInfo()
{
    //空闲状态下 爆炸效果直接return
    if(m_Free)
    {
        return;
    }
    m_Recoder++;
    //如果记录爆炸的时间未达到爆炸间隔，不需要切图
    if(m_Recoder < BOMB_INTERVAL)
    {
        return ;
    }
    //重置记录
    m_Recoder = 0;
    //切换爆炸播放的图片下标
    m_index++;
    if(m_index>BOMB_MAX-1)
    {
        m_index = 0;
        m_Free = true;
    }
}
