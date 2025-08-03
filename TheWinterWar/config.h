#ifndef CONFIG_H
#define CONFIG_H
/*游戏封面数据*/
#define GAME_START1 ":/new/prefix1/ree/norma.png"
#define GAME_START2 ":/new/prefix1/ree/pressed.png"
#define GAME_STARTBG ":/new/prefix1/ree/mainmanu.png"
#define SOUND_START ":/new/prefix1/ree/clicked.wav"

/*游戏结束数据*/
#define GAME_END ":/rss/gameover.png"
#define GAME_ENDBUTTON ":/rss/endbutton.png"

/*游戏配置数据*/
#define GAME_WIDTH 920//宽
#define GAME_HEIGHT 1300//高
#define GAME_TITLE "魔女大作战 v1.0"//标题
#define GAME_RES_PATH "./magic.rcc" //rcc路径
#define GAME_REE_PATH "./player.rcc" //rcc路径
#define GAME_RSS_PATH "./last.rcc" //rcc路径




/*游戏场景数据*/
#define MAP_PATH ":/res/sky1.png" //地图路径
#define MAP_SCROLL_SPEED 2 //地图滚动速度
#define GAME_RATE 10

/*玩家配置数据*/
#define HERO_PATH ":/res/girl.png" //角色路径

/*子弹配置数据*/
#define BULLET_PATH ":/res/bullet.png" //子弹路径
#define BULLET_SPEED 5 //子弹速度
#define BULLET_NUM 30//弹匣子弹总数
#define BULLET_INTERVAL 25//发射间隔记录

/*敌人配置数据*/
#define ENEMY_PATH ":/res/villia.png"
#define ENEMY_SPEED 5 //敌人移动速度
#define ENEMY_NUM 30//敌人总数
#define ENEMY_INTERVAL 30//敌人出场间隔记录

/*爆炸配置数据*/
#define BOMB_PATH ":/res/zhong%1.png"
#define BOMB_NUM 30 //爆炸数量
#define BOMB_MAX 7//爆炸图片最大索引
#define BOMB_INTERVAL 25//爆炸切图时间间隔

/*音效配置*/
#define SOUND_BOMB ":/res/attack.wav" //击中音效
#define SOUND_BACKGROUND ":/res/bgmusic.wav" //背景音乐

#endif // CONFIG_H
