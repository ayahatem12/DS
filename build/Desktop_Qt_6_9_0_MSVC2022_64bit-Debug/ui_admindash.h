/********************************************************************************
** Form generated from reading UI file 'admindash.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINDASH_H
#define UI_ADMINDASH_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Admindash
{
public:
    QWidget *centralwidget;
    QLabel *titleLabel;
    QLabel *brandLabel;
    QPushButton *usersButton;
    QPushButton *approvalButton;
    QPushButton *applyButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Admindash)
    {
        if (Admindash->objectName().isEmpty())
            Admindash->setObjectName("Admindash");
        Admindash->resize(1200, 800);
        Admindash->setStyleSheet(QString::fromUtf8("background-color: rgb(213, 244, 255);"));
        centralwidget = new QWidget(Admindash);
        centralwidget->setObjectName("centralwidget");
        titleLabel = new QLabel(centralwidget);
        titleLabel->setObjectName("titleLabel");
        titleLabel->setGeometry(QRect(450, 30, 300, 60));
        titleLabel->setStyleSheet(QString::fromUtf8("\n"
"      background-color: rgb(212, 223, 255);\n"
"      color: rgb(120, 115, 255);\n"
"      border: 2px solid #5b9bd5;\n"
"      border-radius: 15px;\n"
"      font: bold 22px \"Segoe UI\";\n"
"      qproperty-alignment: AlignCenter;\n"
"     "));
        brandLabel = new QLabel(centralwidget);
        brandLabel->setObjectName("brandLabel");
        brandLabel->setGeometry(QRect(500, 100, 200, 30));
        brandLabel->setStyleSheet(QString::fromUtf8("\n"
"      color: rgb(0, 95, 143);\n"
"      font: 600 20px \"Segoe UI\";\n"
"     "));
        usersButton = new QPushButton(centralwidget);
        usersButton->setObjectName("usersButton");
        usersButton->setGeometry(QRect(200, 200, 300, 80));
        usersButton->setStyleSheet(QString::fromUtf8("\n"
"      QPushButton {\n"
"        background-color: #a1c4fd;\n"
"        color: white;\n"
"        border: 2px solid #5b9bd5;\n"
"        border-radius: 15px;\n"
"        font: bold 18px \"Segoe UI\";\n"
"      }\n"
"      QPushButton:hover { background-color: #6dd5ed; }\n"
"     "));
        approvalButton = new QPushButton(centralwidget);
        approvalButton->setObjectName("approvalButton");
        approvalButton->setGeometry(QRect(600, 200, 300, 80));
        approvalButton->setStyleSheet(QString::fromUtf8("\n"
"      QPushButton {\n"
"        background-color: #a1c4fd;\n"
"        color: white;\n"
"        border: 2px solid #5b9bd5;\n"
"        border-radius: 15px;\n"
"        font: bold 18px \"Segoe UI\";\n"
"      }\n"
"      QPushButton:hover { background-color: #6dd5ed; }\n"
"     "));
        applyButton = new QPushButton(centralwidget);
        applyButton->setObjectName("applyButton");
        applyButton->setGeometry(QRect(400, 350, 300, 80));
        applyButton->setStyleSheet(QString::fromUtf8("\n"
"      QPushButton {\n"
"        background-color: #48bb78;\n"
"        color: white;\n"
"        border: 2px solid #2c974b;\n"
"        border-radius: 15px;\n"
"        font: bold 18px \"Segoe UI\";\n"
"      }\n"
"      QPushButton:hover { background-color: #38a169; }\n"
"     "));
        Admindash->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Admindash);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 26));
        Admindash->setMenuBar(menubar);
        statusbar = new QStatusBar(Admindash);
        statusbar->setObjectName("statusbar");
        Admindash->setStatusBar(statusbar);

        retranslateUi(Admindash);

        QMetaObject::connectSlotsByName(Admindash);
    } // setupUi

    void retranslateUi(QMainWindow *Admindash)
    {
        Admindash->setWindowTitle(QCoreApplication::translate("Admindash", "Admin Dashboard", nullptr));
        titleLabel->setText(QCoreApplication::translate("Admindash", "Dashboard", nullptr));
        brandLabel->setText(QCoreApplication::translate("Admindash", "El Beit Beitak", nullptr));
        usersButton->setText(QCoreApplication::translate("Admindash", "Users", nullptr));
        approvalButton->setText(QCoreApplication::translate("Admindash", "Approvals", nullptr));
        applyButton->setText(QCoreApplication::translate("Admindash", "Apply Changes", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Admindash: public Ui_Admindash {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINDASH_H
