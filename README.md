# 魔女大作战 (TheWinterWar)

> 一款基于 Qt5 开发的竖版射击游戏，补档上传2023年7月的大作业。

## 🎮 游戏简介

一款经典竖版射击游戏，玩家扮演一名勇敢的魔女，在动态滚动的地图中与源源不断的怪物展开激战！

![img](Screenshots/2游戏界面.png)



## 🛠 技术栈

- **框架**: Qt5
- **语言**: C++11
- **图形**: Qt Widgets + QPainter
- **音频**: Qt Multimedia

## 📁 项目结构

```
TheWinterWar/
├── main.cpp              # 程序入口
├── mainscene.cpp/h       # 游戏主场景
├── startgame.cpp/h       # 开始菜单
├── gameover.cpp/h        # 游戏结束界面
├── heroplayer.cpp/h      # 玩家角色
├── enemy.cpp/h           # 敌人生成
├── bullet.cpp/h          # 子弹系统
├── bomb.cpp/h            # 爆炸特效
├── map.cpp/h             # 地图滚动
├── mypushbutton.cpp/h    # 自定义按钮
└── config.h              # 游戏配置
```

## 🚀 运行方式

### 环境要求

- Qt5 开发环境
- 支持 C++11 的编译器

### 编译运行

```bash
# 使用 qmake 构建
qmake TheWinterWar.pro
make

# 或在 Qt Creator 中直接打开 main.cpp 文件运行
```
## 📝 配置参数

可在 `config.h` 中自定义游戏参数：

- 窗口大小: 920 x 1300 像素
- 子弹/敌人/爆炸池数量: 30
- 地图滚动速度: 2
- 子弹速度: 5

---

*开发版本: v1.0*
*适合 Qt 初学者学习参考的入门级游戏项目*
