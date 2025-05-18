/********************************************************************************
** Form generated from reading UI file 'signup.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SIGNUP_H
#define UI_SIGNUP_H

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

class Ui_MainWindow2
{
public:
    QWidget *centralwidget;
    QFrame *frame;
    QLineEdit *usernameLineEdit;
    QLineEdit *emailLineEdit;
    QLineEdit *passwordLineEdit;
    QPushButton *signupButton;
    QLabel *label_7;
    QPushButton *loginButton;
    QLineEdit *phonenumberLineEdit;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow2)
    {
        if (MainWindow2->objectName().isEmpty())
            MainWindow2->setObjectName("MainWindow2");
        MainWindow2->resize(1920, 1080);
        MainWindow2->setStyleSheet(QString::fromUtf8("background-color:white;"));
        centralwidget = new QWidget(MainWindow2);
        centralwidget->setObjectName("centralwidget");
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(930, 70, 381, 521));
        frame->setStyleSheet(QString::fromUtf8("QFrame{border: 2px solid black; border-radius: 5px;}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        usernameLineEdit = new QLineEdit(frame);
        usernameLineEdit->setObjectName("usernameLineEdit");
        usernameLineEdit->setGeometry(QRect(50, 150, 271, 31));
        usernameLineEdit->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
""));
        emailLineEdit = new QLineEdit(frame);
        emailLineEdit->setObjectName("emailLineEdit");
        emailLineEdit->setGeometry(QRect(50, 220, 271, 31));
        emailLineEdit->setStyleSheet(QString::fromUtf8("border-color: black;\n"
"color: rgb(0, 0, 0);"));
        passwordLineEdit = new QLineEdit(frame);
        passwordLineEdit->setObjectName("passwordLineEdit");
        passwordLineEdit->setGeometry(QRect(50, 290, 271, 31));
        passwordLineEdit->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        passwordLineEdit->setEchoMode(QLineEdit::EchoMode::Password);
        signupButton = new QPushButton(frame);
        signupButton->setObjectName("signupButton");
        signupButton->setGeometry(QRect(20, 400, 331, 41));
        signupButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        signupButton->setStyleSheet(QString::fromUtf8("QPushButton{background-color:rgb(0, 0, 88);color:white;\n"
"font: 700 italic 10pt \"Segoe UI\";border-radius: 10px;}\n"
"QPushButton:hover{\n"
"background-color:\n"
"rgb(149, 195, 255);\n"
"\n"
"}"));
        label_7 = new QLabel(frame);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(50, 440, 191, 31));
        label_7->setStyleSheet(QString::fromUtf8("color:black;background-color:transparent;\n"
"border:none;"));
        loginButton = new QPushButton(frame);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(230, 440, 83, 29));
        loginButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        loginButton->setStyleSheet(QString::fromUtf8("QPushButton{border:tranparent;\n"
"color: rgb(0, 0, 88);background-color:transparent;\n"
"    text-decoration: underline}\n"
"QPushButton:hover{\n"
"color:\n"
"rgb(149, 195, 255);\n"
"\n"
"}"));
        phonenumberLineEdit = new QLineEdit(frame);
        phonenumberLineEdit->setObjectName("phonenumberLineEdit");
        phonenumberLineEdit->setGeometry(QRect(50, 350, 271, 31));
        phonenumberLineEdit->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        phonenumberLineEdit->setEchoMode(QLineEdit::EchoMode::Password);
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(110, 10, 181, 81));
        label_2->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 0);\n"
"font: 28pt \"Segoe UI\";\n"
"border:none;"));
        label_3 = new QLabel(frame);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(120, 80, 151, 31));
        label_3->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 0);\n"
"border:none;\n"
"background-color:transparent;"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(100, -20, 711, 701));
        label->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-05-17 at 22.56.18_87be4187.jpg")));
        label->setScaledContents(true);
        MainWindow2->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow2);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 25));
        MainWindow2->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow2);
        statusbar->setObjectName("statusbar");
        MainWindow2->setStatusBar(statusbar);

        retranslateUi(MainWindow2);

        QMetaObject::connectSlotsByName(MainWindow2);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow2)
    {
        MainWindow2->setWindowTitle(QCoreApplication::translate("MainWindow2", "MainWindow", nullptr));
        usernameLineEdit->setText(QString());
        usernameLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow2", "Name", nullptr));
        emailLineEdit->setText(QString());
        emailLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow2", "Email", nullptr));
        passwordLineEdit->setText(QString());
        passwordLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow2", "Password", nullptr));
        signupButton->setText(QCoreApplication::translate("MainWindow2", "Sign up", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow2", "Already have an account?", nullptr));
        loginButton->setText(QCoreApplication::translate("MainWindow2", "login", nullptr));
        phonenumberLineEdit->setText(QString());
        phonenumberLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow2", "Phone number", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow2", "Sign up", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow2", "Sign up to continue", nullptr));
        label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow2: public Ui_MainWindow2 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SIGNUP_H
