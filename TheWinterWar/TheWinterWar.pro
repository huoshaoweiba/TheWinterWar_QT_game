QT       += core gui multimedia

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    bomb.cpp \
    bullet.cpp \
    enemy.cpp \
    gameover.cpp \
    heroplayer.cpp \
    main.cpp \
    mainscene.cpp \
    map.cpp \
    mypushbutton.cpp \
    startgame.cpp

HEADERS += \
    bomb.h \
    bullet.h \
    config.h \
    enemy.h \
    gameover.h \
    heroplayer.h \
    mainscene.h \
    map.h \
    mypushbutton.h \
    startgame.h

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    ree.qrc \
    resour.qrc \
    rss.qrc



