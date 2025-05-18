/********************************************************************************
** Form generated from reading UI file 'favorites.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FAVORITES_H
#define UI_FAVORITES_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_favorites
{
public:
    QWidget *centralwidget;
    QLabel *label_2;
    QLabel *label_4;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *verticalLayout;
    QLabel *label_3;
    QLabel *label_5;
    QFrame *frame;
    QLabel *label;
    QPushButton *homePushButton;

    void setupUi(QMainWindow *favorites)
    {
        if (favorites->objectName().isEmpty())
            favorites->setObjectName("favorites");
        favorites->resize(1560, 759);
        favorites->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        centralwidget = new QWidget(favorites);
        centralwidget->setObjectName("centralwidget");
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(190, 10, 121, 40));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(190, 50, 63, 31));
        scrollArea = new QScrollArea(centralwidget);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(-10, 90, 1560, 669));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 1558, 667));
        verticalLayout = new QVBoxLayout(scrollAreaWidgetContents);
        verticalLayout->setSpacing(10);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(10, 10, 10, 10);
        scrollArea->setWidget(scrollAreaWidgetContents);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(190, 0, 121, 40));
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);\n"
"font: 700 15pt \"Segoe UI\";\n"
"\n"
"background-color:transparent;\n"
""));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(190, 30, 63, 31));
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);\n"
"font: 700 15pt \"Segoe UI\";\n"
"\n"
"background-color:transparent;"));
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 1581, 91));
        frame->setStyleSheet(QString::fromUtf8("QFrame{ border: 2px solid rgb(167, 167, 167);  /* 2px wide red border */\n"
"    border-radius: 4px; }"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(650, 20, 301, 61));
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);\n"
"font: 700 25pt \"Segoe UI\";\n"
"\n"
"background-color:transparent;\n"
"border:none;"));
        homePushButton = new QPushButton(frame);
        homePushButton->setObjectName("homePushButton");
        homePushButton->setGeometry(QRect(80, -10, 111, 71));
        homePushButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        homePushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        homePushButton->setCheckable(true);
        favorites->setCentralWidget(centralwidget);
        frame->raise();
        label_2->raise();
        label_4->raise();
        scrollArea->raise();
        label_3->raise();
        label_5->raise();

        retranslateUi(favorites);

        QMetaObject::connectSlotsByName(favorites);
    } // setupUi

    void retranslateUi(QMainWindow *favorites)
    {
        label_3->setText(QCoreApplication::translate("favorites", "El Beit ", nullptr));
        label_5->setText(QCoreApplication::translate("favorites", "Beitk", nullptr));
        label->setText(QCoreApplication::translate("favorites", "Your Favorites", nullptr));
        homePushButton->setText(QString());
        (void)favorites;
    } // retranslateUi

};

namespace Ui {
    class favorites: public Ui_favorites {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FAVORITES_H
