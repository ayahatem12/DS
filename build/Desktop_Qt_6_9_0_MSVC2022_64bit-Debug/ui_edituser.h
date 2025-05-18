/********************************************************************************
** Form generated from reading UI file 'edituser.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EDITUSER_H
#define UI_EDITUSER_H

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

class Ui_EditUser
{
public:
    QWidget *centralwidget;
    QFrame *frame;
    QLabel *label_2;
    QFrame *line;
    QLineEdit *lineEdit;
    QFrame *line_2;
    QPushButton *saveChangesUsernameButton;
    QLabel *label_4;
    QLabel *label;
    QPushButton *editPasswordButton;
    QPushButton *editPhoneNumberButton;
    QLabel *label_3;
    QFrame *frame_2;
    QLabel *label_5;
    QFrame *line_3;
    QLineEdit *lineEdit_2;
    QFrame *line_4;
    QPushButton *saveChangesPasswordButton;
    QLabel *label_6;
    QFrame *frame_4;
    QLabel *label_9;
    QFrame *line_7;
    QLineEdit *lineEdit_4;
    QFrame *line_8;
    QPushButton *saveChangesPhoneButton;
    QLabel *label_10;
    QPushButton *editUsernameButton;
    QPushButton *homePushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *EditUser)
    {
        if (EditUser->objectName().isEmpty())
            EditUser->setObjectName("EditUser");
        EditUser->resize(1639, 775);
        EditUser->setStyleSheet(QString::fromUtf8("QMainWindow{\n"
"background-color:white;\n"
"}"));
        centralwidget = new QWidget(EditUser);
        centralwidget->setObjectName("centralwidget");
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(1140, 210, 341, 391));
        frame->setStyleSheet(QString::fromUtf8("#frame {\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 10px;\n"
"}\n"
""));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 10, 301, 51));
        label_2->setStyleSheet(QString::fromUtf8("#label_2{\n"
"\n"
"        font: 700 24pt \"Traditional Arabic\";\n"
"    color: #356E9E;\n"
"\n"
"    font-weight: bold;\n"
"font-size:26px;\n"
"    border-radius: 6px;\n"
"    padding: 6px;\n"
"}\n"
""));
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        line = new QFrame(frame);
        line->setObjectName("line");
        line->setGeometry(QRect(0, 60, 341, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        lineEdit = new QLineEdit(frame);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(20, 110, 211, 41));
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    color: #356E9E;\n"
"    background-color: #E6F4FB;\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"}\n"
""));
        line_2 = new QFrame(frame);
        line_2->setObjectName("line_2");
        line_2->setGeometry(QRect(0, 200, 341, 20));
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);
        saveChangesUsernameButton = new QPushButton(frame);
        saveChangesUsernameButton->setObjectName("saveChangesUsernameButton");
        saveChangesUsernameButton->setGeometry(QRect(150, 220, 171, 41));
        saveChangesUsernameButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #89CFF0;  /* Baby Blue */\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px 20px;\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"    letter-spacing: 0.5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6ebbe3;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5aa8cc;\n"
"}\n"
""));
        label_4 = new QLabel(frame);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(12, 270, 301, 111));
        label_4->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-04-25 at 15.27.22_c5ce9a4e.jpg")));
        label_4->setScaledContents(true);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(432, 20, 541, 81));
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #89CFF0;  /* Baby Blue Text */\n"
"    background-color: #f0faff;  /* Very light baby blue background */\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-weight: bold;\n"
"    font-size: 30px;\n"
"    letter-spacing: 1px;\n"
"}\n"
""));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        editPasswordButton = new QPushButton(centralwidget);
        editPasswordButton->setObjectName("editPasswordButton");
        editPasswordButton->setGeometry(QRect(20, 380, 361, 81));
        editPasswordButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #89CFF0;  /* Baby Blue */\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px 20px;\n"
"    font-size: 27px;\n"
"    font-weight: bold;\n"
"    letter-spacing: 0.5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6ebbe3;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5aa8cc;\n"
"}\n"
""));
        editPhoneNumberButton = new QPushButton(centralwidget);
        editPhoneNumberButton->setObjectName("editPhoneNumberButton");
        editPhoneNumberButton->setGeometry(QRect(20, 550, 361, 81));
        editPhoneNumberButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #89CFF0;  /* Baby Blue */\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px 20px;\n"
"    font-size: 27px;\n"
"    font-weight: bold;\n"
"    letter-spacing: 0.5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6ebbe3;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5aa8cc;\n"
"}\n"
""));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 10, 63, 31));
        label_3->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-04-25 at 15.27.34_99fe4211.jpg")));
        label_3->setScaledContents(true);
        frame_2 = new QFrame(centralwidget);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(1140, 210, 341, 391));
        frame_2->setStyleSheet(QString::fromUtf8("#frame_2 {\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 10px;\n"
"}\n"
""));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        label_5 = new QLabel(frame_2);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 10, 301, 51));
        label_5->setStyleSheet(QString::fromUtf8("#label_5{\n"
"\n"
"        font: 700 24pt \"Traditional Arabic\";\n"
"    color: #356E9E;\n"
"\n"
"    font-weight: bold;\n"
"font-size:26px;\n"
"    border-radius: 6px;\n"
"    padding: 6px;\n"
"}\n"
""));
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);
        line_3 = new QFrame(frame_2);
        line_3->setObjectName("line_3");
        line_3->setGeometry(QRect(0, 60, 341, 20));
        line_3->setFrameShape(QFrame::Shape::HLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);
        lineEdit_2 = new QLineEdit(frame_2);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setGeometry(QRect(20, 110, 211, 41));
        lineEdit_2->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    color: #356E9E;\n"
"    background-color: #E6F4FB;\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"}\n"
""));
        lineEdit_2->setEchoMode(QLineEdit::EchoMode::Password);
        line_4 = new QFrame(frame_2);
        line_4->setObjectName("line_4");
        line_4->setGeometry(QRect(0, 200, 341, 20));
        line_4->setFrameShape(QFrame::Shape::HLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);
        saveChangesPasswordButton = new QPushButton(frame_2);
        saveChangesPasswordButton->setObjectName("saveChangesPasswordButton");
        saveChangesPasswordButton->setGeometry(QRect(150, 220, 171, 41));
        saveChangesPasswordButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #89CFF0;  /* Baby Blue */\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px 20px;\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"    letter-spacing: 0.5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6ebbe3;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5aa8cc;\n"
"}\n"
""));
        label_6 = new QLabel(frame_2);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(12, 270, 301, 111));
        label_6->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-04-25 at 15.27.22_c5ce9a4e.jpg")));
        label_6->setScaledContents(true);
        frame_4 = new QFrame(centralwidget);
        frame_4->setObjectName("frame_4");
        frame_4->setGeometry(QRect(1140, 210, 341, 391));
        frame_4->setStyleSheet(QString::fromUtf8("#frame_4 {\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 10px;\n"
"}\n"
""));
        frame_4->setFrameShape(QFrame::Shape::StyledPanel);
        frame_4->setFrameShadow(QFrame::Shadow::Raised);
        label_9 = new QLabel(frame_4);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(20, 10, 301, 51));
        label_9->setStyleSheet(QString::fromUtf8("#label_9{\n"
"\n"
"        font: 700 24pt \"Traditional Arabic\";\n"
"    color: #356E9E;\n"
"\n"
"    font-weight: bold;\n"
"font-size:26px;\n"
"    border-radius: 6px;\n"
"    padding: 6px;\n"
"}\n"
""));
        label_9->setAlignment(Qt::AlignmentFlag::AlignCenter);
        line_7 = new QFrame(frame_4);
        line_7->setObjectName("line_7");
        line_7->setGeometry(QRect(0, 60, 341, 20));
        line_7->setFrameShape(QFrame::Shape::HLine);
        line_7->setFrameShadow(QFrame::Shadow::Sunken);
        lineEdit_4 = new QLineEdit(frame_4);
        lineEdit_4->setObjectName("lineEdit_4");
        lineEdit_4->setGeometry(QRect(20, 110, 211, 41));
        lineEdit_4->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    color: #356E9E;\n"
"    background-color: #E6F4FB;\n"
"    border: 2px solid #89CFF0;\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"}\n"
""));
        line_8 = new QFrame(frame_4);
        line_8->setObjectName("line_8");
        line_8->setGeometry(QRect(0, 200, 341, 20));
        line_8->setFrameShape(QFrame::Shape::HLine);
        line_8->setFrameShadow(QFrame::Shadow::Sunken);
        saveChangesPhoneButton = new QPushButton(frame_4);
        saveChangesPhoneButton->setObjectName("saveChangesPhoneButton");
        saveChangesPhoneButton->setGeometry(QRect(150, 220, 171, 41));
        saveChangesPhoneButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #89CFF0;  /* Baby Blue */\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px 20px;\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"    letter-spacing: 0.5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6ebbe3;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5aa8cc;\n"
"}\n"
""));
        label_10 = new QLabel(frame_4);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(12, 270, 301, 111));
        label_10->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-04-25 at 15.27.22_c5ce9a4e.jpg")));
        label_10->setScaledContents(true);
        editUsernameButton = new QPushButton(centralwidget);
        editUsernameButton->setObjectName("editUsernameButton");
        editUsernameButton->setGeometry(QRect(20, 210, 361, 81));
        editUsernameButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #89CFF0;  /* Baby Blue */\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px 20px;\n"
"    font-size: 27px;\n"
"    font-weight: bold;\n"
"    letter-spacing: 0.5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6ebbe3;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5aa8cc;\n"
"}\n"
""));
        homePushButton = new QPushButton(centralwidget);
        homePushButton->setObjectName("homePushButton");
        homePushButton->setGeometry(QRect(80, -10, 111, 71));
        homePushButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        homePushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        homePushButton->setCheckable(true);
        EditUser->setCentralWidget(centralwidget);
        menubar = new QMenuBar(EditUser);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1639, 25));
        EditUser->setMenuBar(menubar);
        statusbar = new QStatusBar(EditUser);
        statusbar->setObjectName("statusbar");
        EditUser->setStatusBar(statusbar);

        retranslateUi(EditUser);

        QMetaObject::connectSlotsByName(EditUser);
    } // setupUi

    void retranslateUi(QMainWindow *EditUser)
    {
        EditUser->setWindowTitle(QCoreApplication::translate("EditUser", "MainWindow", nullptr));
        label_2->setText(QCoreApplication::translate("EditUser", "Change Username", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("EditUser", "New Username", nullptr));
        saveChangesUsernameButton->setText(QCoreApplication::translate("EditUser", "Save Changes", nullptr));
        label_4->setText(QString());
        label->setText(QCoreApplication::translate("EditUser", "Update Your Info!!", nullptr));
        editPasswordButton->setText(QCoreApplication::translate("EditUser", "Edit Password", nullptr));
        editPhoneNumberButton->setText(QCoreApplication::translate("EditUser", "Edit Phonenumber", nullptr));
        label_3->setText(QString());
        label_5->setText(QCoreApplication::translate("EditUser", "Change Password", nullptr));
        lineEdit_2->setText(QString());
        lineEdit_2->setPlaceholderText(QCoreApplication::translate("EditUser", "New Password", nullptr));
        saveChangesPasswordButton->setText(QCoreApplication::translate("EditUser", "Save Changes", nullptr));
        label_6->setText(QString());
        label_9->setText(QCoreApplication::translate("EditUser", "Change Phoneno.", nullptr));
        lineEdit_4->setPlaceholderText(QCoreApplication::translate("EditUser", "New Phoneno.", nullptr));
        saveChangesPhoneButton->setText(QCoreApplication::translate("EditUser", "Save Changes", nullptr));
        label_10->setText(QString());
        editUsernameButton->setText(QCoreApplication::translate("EditUser", "Edit Username", nullptr));
        homePushButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class EditUser: public Ui_EditUser {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EDITUSER_H
