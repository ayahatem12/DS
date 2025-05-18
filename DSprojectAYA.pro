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
    applychanges.cpp \
    approvalwindow.cpp \
    compareproperties.cpp \
    edituser.cpp \
    favorites.cpp \
    filemanager.cpp \
    login.cpp \
    main.cpp \
    mainwindow.cpp \
    property.cpp \
    propertycard.cpp \
    propertycard2.cpp \
    propertymanager.cpp \
    signlogin.cpp \
    signup.cpp \
    user.cpp \
    userinfoooo.cpp

HEADERS += \
    addproperty.h \
    admin.h \
    admindash.h \
    applychanges.h \
    approvalwindow.h \
    compareproperties.h \
    edituser.h \
    favorites.h \
    filemanager.h \
    login.h \
    mainwindow.h \
    property.h \
    propertycard.h \
    propertycard2.h \
    propertymanager.h \
    signlogin.h \
    signup.h \
    user.h \
    userinfoooo.h

FORMS += \
    addproperty.ui \
    admindash.ui \
    applychanges.ui \
    approvalwindow.ui \
    compareproperties.ui \
    edituser.ui \
    favorites.ui \
    login.ui \
    mainwindow.ui \
    signlogin.ui \
    signup.ui \
    userinfoooo.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    resources.qrc
