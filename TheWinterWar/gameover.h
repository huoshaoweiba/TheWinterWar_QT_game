#ifndef GAMEOVER_H
#define GAMEOVER_H

#include <QMainWindow>
#include"config.h"
#include <QWidget>
#include<QTimer>
#include<QSound>
#include"mypushbutton.h"

class gameover : public QMainWindow
{
    Q_OBJECT
public:
    explicit gameover(QWidget *parent = nullptr);
    void paintEvent(QPaintEvent *);
signals:

};

#endif // GAMEOVER_H
