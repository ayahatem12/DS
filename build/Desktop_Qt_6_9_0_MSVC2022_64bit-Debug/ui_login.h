/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow3
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_5;
    QLabel *label_6;
    QFrame *frame_2;
    QLabel *label_8;
    QLabel *label_9;
    QPushButton *loginButton;
    QLineEdit *email;
    QLineEdit *Password;
    QLabel *label_7;
    QPushButton *loginButton_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow3)
    {
        if (MainWindow3->objectName().isEmpty())
            MainWindow3->setObjectName("MainWindow3");
        MainWindow3->resize(1920, 1080);
        MainWindow3->setAutoFillBackground(false);
        MainWindow3->setStyleSheet(QString::fromUtf8("border-radius:5px;\n"
"background-color: rgb(255, 255, 255);"));
        centralwidget = new QWidget(MainWindow3);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(470, 10, 91, 71));
        label->setPixmap(QPixmap(QString::fromUtf8("../Downloads/loginProfile .png")));
        label->setScaledContents(true);
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(450, 20, 131, 91));
        label_5->setStyleSheet(QString::fromUtf8("raduis:50 pt"));
        label_5->setPixmap(QPixmap(QString::fromUtf8(":/pic/img/loginProfile.png")));
        label_5->setScaledContents(true);
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(770, 40, 641, 611));
        label_6->setPixmap(QPixmap(QString::fromUtf8(":/images/images/loginbackground.jpg")));
        label_6->setScaledContents(true);
        frame_2 = new QFrame(centralwidget);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(200, 120, 381, 521));
        frame_2->setStyleSheet(QString::fromUtf8("QFrame{border: 2px solid rgb(6, 0, 94); border-radius: 5px;}"));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        label_8 = new QLabel(frame_2);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(100, 30, 231, 81));
        label_8->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 0);\n"
"font: 30pt \"Segoe UI\";\n"
"border:none;\n"
"border-color: rgb(89, 128, 255);\n"
"color: rgb(0, 1, 88);\n"
"background-color: rgb(255, 255, 255);"));
        label_9 = new QLabel(frame_2);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(130, 100, 141, 31));
        label_9->setStyleSheet(QString::fromUtf8("\n"
"border:none;\n"
"background-color:transparent;\n"
"color: rgb(0, 1, 88);\n"
""));
        loginButton = new QPushButton(frame_2);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(20, 400, 341, 41));
        loginButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        loginButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"        color: rgb(255, 255, 255);\n"
"\n"
"\n"
"        background-color: rgb(6, 0, 94);\n"
"border: 0px;\n"
"}\n"
"QPushButton:pressed {\n"
"    border: 0px;\n"
"        background-color: rgb(184, 189, 255);\n"
"color: rgb(255, 255, 255);\n"
"}"));
        email = new QLineEdit(frame_2);
        email->setObjectName("email");
        email->setGeometry(QRect(70, 200, 261, 31));
        email->setStyleSheet(QString::fromUtf8("border-bottom:2px solid rgb(221, 221, 221);\n"
"color:black;"));
        Password = new QLineEdit(frame_2);
        Password->setObjectName("Password");
        Password->setGeometry(QRect(70, 290, 251, 31));
        Password->setStyleSheet(QString::fromUtf8("border-bottom:2px solid rgb(221, 221, 221);\n"
"color:black;"));
        Password->setEchoMode(QLineEdit::EchoMode::Password);
        label_7 = new QLabel(frame_2);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(30, 440, 191, 31));
        label_7->setStyleSheet(QString::fromUtf8("color:black;background-color:transparent;\n"
"border:none;"));
        loginButton_2 = new QPushButton(frame_2);
        loginButton_2->setObjectName("loginButton_2");
        loginButton_2->setGeometry(QRect(240, 440, 83, 29));
        loginButton_2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        loginButton_2->setStyleSheet(QString::fromUtf8("QPushButton{border:tranparent;\n"
"color: rgb(0, 0, 88);background-color:transparent;\n"
"    text-decoration: underline}\n"
"QPushButton:hover{\n"
"color:\n"
"rgb(149, 195, 255);\n"
"\n"
"}"));
        MainWindow3->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow3);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 25));
        MainWindow3->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow3);
        statusbar->setObjectName("statusbar");
        MainWindow3->setStatusBar(statusbar);

        retranslateUi(MainWindow3);

        QMetaObject::connectSlotsByName(MainWindow3);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow3)
    {
        MainWindow3->setWindowTitle(QCoreApplication::translate("MainWindow3", "MainWindow", nullptr));
        label->setText(QString());
        label_5->setText(QString());
        label_6->setText(QString());
        label_8->setText(QCoreApplication::translate("MainWindow3", "   Login ", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow3", " Login in to continue", nullptr));
        loginButton->setText(QCoreApplication::translate("MainWindow3", "login", nullptr));
        email->setPlaceholderText(QCoreApplication::translate("MainWindow3", "Email", nullptr));
        Password->setPlaceholderText(QCoreApplication::translate("MainWindow3", "Password", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow3", "Don't have an account?", nullptr));
        loginButton_2->setText(QCoreApplication::translate("MainWindow3", "Signup", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow3: public Ui_MainWindow3 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
