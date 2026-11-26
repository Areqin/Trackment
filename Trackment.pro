QT += widgets
QT += core gui sql

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    addempl.cpp \
    addequip.cpp \
    changeditem.cpp \
    databasehelper.cpp \
    emplrepository.cpp \
    enterid.cpp \
    equiprepository.cpp \
    loginwindow.cpp \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    addempl.h \
    addequip.h \
    changeditem.h \
    databasehelper.h \
    emplrepository.h \
    enterid.h \
    equiprepository.h \
    loginwindow.h \
    mainwindow.h

FORMS += \
    addempl.ui \
    addequip.ui \
    changeditem.ui \
    enterid.ui \
    loginwindow.ui \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    resource.qrc

DISTFILES +=
