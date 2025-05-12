QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    addproperty.cpp \
    admin.cpp \
    admindash.cpp \
    approvalwindow.cpp \
    edituser.cpp \
    filemanager.cpp \
    login.cpp \
    main.cpp \
    mainwindow.cpp \
    property.cpp \
    propertycard.cpp \
    propertymanager.cpp \
    signlogin.cpp \
    signup.cpp \
    user.cpp

HEADERS += \
    addproperty.h \
    admin.h \
    admindash.h \
    approvalwindow.h \
    edituser.h \
    filemanager.h \
    login.h \
    mainwindow.h \
    property.h \
    propertycard.h \
    propertymanager.h \
    signlogin.h \
    signup.h \
    user.h

FORMS += \
    addproperty.ui \
    admindash.ui \
    approvalwindow.ui \
    edituser.ui \
    login.ui \
    mainwindow.ui \
    signlogin.ui \
    signup.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
