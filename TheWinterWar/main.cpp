#include "mainscene.h"
#include <QApplication>
#include<QResource>
#include"config.h"
#include"startgame.h"
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    //注册二进制资源文件
    QResource::registerResource(GAME_RES_PATH);
    QResource::registerResource(GAME_REE_PATH);
    QResource::registerResource(GAME_RSS_PATH);

    StartGame w;
    w.show();
    return a.exec();
}
