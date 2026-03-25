QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    balochistan_resolution.cpp \
    balochistanmain.cpp \
    kpk_resolution.cpp \
    kpkmain.cpp \
    main.cpp \
    mainwindow.cpp \
    ministers.cpp \
    mycode.cpp \
    national_resolution.cpp \
    nationalmain.cpp \
    person.cpp \
    provincial_resolution.cpp \
    punjab_resolution.cpp \
    punjabmain.cpp \
    sindh_resolution.cpp \
    sindhmain.cpp \
    speaker.cpp

HEADERS += \
    balochistan_resolution.h \
    balochistanmain.h \
    kpk_resolution.h \
    kpkmain.h \
    mainwindow.h \
    ministers.h \
    mycode.h \
    national_resolution.h \
    nationalmain.h \
    person.h \
    provincial_resolution.h \
    punjab_resolution.h \
    punjabmain.h \
    sindh_resolution.h \
    sindhmain.h \
    speaker.h

FORMS += \
    balochistan_resolution.ui \
    balochistanmain.ui \
    kpk_resolution.ui \
    kpkmain.ui \
    mainwindow.ui \
    ministers.ui \
    national_resolution.ui \
    nationalmain.ui \
    person.ui \
    provincial_resolution.ui \
    punjab_resolution.ui \
    punjabmain.ui \
    sindh_resolution.ui \
    sindhmain.ui \
    speaker.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    pakistan.qrc
