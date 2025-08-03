#ifndef STARTGAME_H
#define STARTGAME_H

#include <QMainWindow>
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

class StartGame : public QMainWindow
{
    Q_OBJECT
public:
    explicit StartGame(QWidget *parent = nullptr);
    void paintEvent(QPaintEvent *);
    QSound *sound1;
    int onoff = 0;//音乐是否开，开1，关0
signals:

};

#endif // STARTGAME_H
