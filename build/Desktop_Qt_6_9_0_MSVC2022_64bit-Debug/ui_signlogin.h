/********************************************************************************
** Form generated from reading UI file 'signlogin.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SIGNLOGIN_H
#define UI_SIGNLOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SignLog
{
public:
    QWidget *centralwidget;
    QLabel *label_2;
    QPushButton *goToSecondButton;
    QPushButton *pushButton_3;
    QLabel *backgroundLabel;
    QLabel *background2Label;
    QLabel *logoLabel;
    QLabel *label;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *SignLog)
    {
        if (SignLog->objectName().isEmpty())
            SignLog->setObjectName("SignLog");
        SignLog->resize(1920, 1080);
        SignLog->setStyleSheet(QString::fromUtf8("background:white;"));
        centralwidget = new QWidget(SignLog);
        centralwidget->setObjectName("centralwidget");
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(540, 380, 501, 41));
        QFont font;
        font.setFamilies({QString::fromUtf8("Times New Roman")});
        font.setPointSize(16);
        font.setBold(false);
        font.setItalic(true);
        label_2->setFont(font);
        label_2->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 88);; background-color:transparent;\n"
"font: italic 16pt \"Times New Roman\""));
        label_2->setTextFormat(Qt::TextFormat::PlainText);
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        goToSecondButton = new QPushButton(centralwidget);
        goToSecondButton->setObjectName("goToSecondButton");
        goToSecondButton->setGeometry(QRect(820, 500, 201, 61));
        goToSecondButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        goToSecondButton->setStyleSheet(QString::fromUtf8("QPushButton{background-color:rgb(0, 0, 127);color:white;\n"
"font: 700 bold 20pt \"Segoe UI\";border-radius: 15px;}\n"
"QPushButton:hover{\n"
"background-color:\n"
"rgb(149, 195, 255);\n"
"\n"
"}"));
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(560, 500, 221, 61));
        pushButton_3->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_3->setStyleSheet(QString::fromUtf8("QPushButton{background-color:rgb(0, 0, 127);color:white;\n"
"font: 700 bold 20pt \"Segoe UI\";border-radius: 15px;}\n"
"QPushButton:hover{\n"
"background-color:\n"
"rgb(149, 195, 255);\n"
"\n"
"}"));
        backgroundLabel = new QLabel(centralwidget);
        backgroundLabel->setObjectName("backgroundLabel");
        backgroundLabel->setGeometry(QRect(380, 10, 801, 881));
        backgroundLabel->setStyleSheet(QString::fromUtf8(" border: 1px  ;  /* Subtle white border */\n"
"    border-radius: 50px;  /* Rounded corners */\n"
"    /* Inner spacing */\n"
"background-color:rgb(149, 195, 255);;\n"
"   "));
        backgroundLabel->setPixmap(QPixmap(QString::fromUtf8(":/images/images/Real Estate Background Images.jpeg")));
        backgroundLabel->setScaledContents(true);
        background2Label = new QLabel(centralwidget);
        background2Label->setObjectName("background2Label");
        background2Label->setGeometry(QRect(530, 50, 521, 691));
        background2Label->setStyleSheet(QString::fromUtf8("QLabel#background2Label {\n"
"    /* Background with 30% opacity (RGBA) */\n"
"    background-color: rgba(255, 255, 255,0.5);  /* Deep blue with transparency */\n"
"\n"
"\n"
"\n"
"    /* Borders and spacing */\n"
"    border: 1px solid rgba(255, 255, 255, 0.2);  /* Subtle white border */\n"
"    border-radius: 6px;  /* Rounded corners */\n"
"    padding: 8px 12px;  /* Inner spacing */\n"
"\n"
"    /* Shadow effect */\n"
"    qproperty-alignment: 'AlignCenter';  /* Center text */\n"
"}"));
        background2Label->setTextFormat(Qt::TextFormat::RichText);
        logoLabel = new QLabel(centralwidget);
        logoLabel->setObjectName("logoLabel");
        logoLabel->setGeometry(QRect(610, 170, 351, 121));
        logoLabel->setStyleSheet(QString::fromUtf8("background: none;"));
        logoLabel->setPixmap(QPixmap(QString::fromUtf8(":/images/images/download3.png")));
        logoLabel->setScaledContents(true);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(710, 260, 191, 71));
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);\n"
"font: 700 20pt \"Segoe UI\";\n"
"\n"
"background-color:transparent;\n"
""));
        SignLog->setCentralWidget(centralwidget);
        backgroundLabel->raise();
        background2Label->raise();
        pushButton_3->raise();
        goToSecondButton->raise();
        logoLabel->raise();
        label_2->raise();
        label->raise();
        menubar = new QMenuBar(SignLog);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 25));
        SignLog->setMenuBar(menubar);
        statusbar = new QStatusBar(SignLog);
        statusbar->setObjectName("statusbar");
        SignLog->setStatusBar(statusbar);

        retranslateUi(SignLog);

        QMetaObject::connectSlotsByName(SignLog);
    } // setupUi

    void retranslateUi(QMainWindow *SignLog)
    {
        SignLog->setWindowTitle(QCoreApplication::translate("SignLog", "SignLog", nullptr));
        label_2->setText(QCoreApplication::translate("SignLog", "Your Gateway to Property Excellence", nullptr));
        goToSecondButton->setText(QCoreApplication::translate("SignLog", "SignUp", nullptr));
        pushButton_3->setText(QCoreApplication::translate("SignLog", "Login", nullptr));
        backgroundLabel->setText(QString());
        background2Label->setText(QString());
        logoLabel->setText(QString());
        label->setText(QCoreApplication::translate("SignLog", "El Beit Beitk", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SignLog: public Ui_SignLog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SIGNLOGIN_H
