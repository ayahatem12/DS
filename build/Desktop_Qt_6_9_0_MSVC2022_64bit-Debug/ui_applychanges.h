/********************************************************************************
** Form generated from reading UI file 'applychanges.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPLYCHANGES_H
#define UI_APPLYCHANGES_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_applychanges
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *label_14;
    QLabel *label_2;
    QPushButton *undooButton;

    void setupUi(QDialog *applychanges)
    {
        if (applychanges->objectName().isEmpty())
            applychanges->setObjectName("applychanges");
        applychanges->resize(1313, 698);
        verticalLayoutWidget = new QWidget(applychanges);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(20, 110, 1261, 561));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(applychanges);
        label->setObjectName("label");
        label->setGeometry(QRect(80, 0, 171, 61));
        label->setPixmap(QPixmap(QString::fromUtf8(":/pic/img/download1.jpg")));
        label->setScaledContents(true);
        label_14 = new QLabel(applychanges);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(110, 70, 111, 41));
        label_14->setStyleSheet(QString::fromUtf8("QLabel{color:rgb(0, 95, 143);background-color:transparent;\n"
"font: 700 9pt \"Segoe UI\";}"));
        label_14->setScaledContents(false);
        label_2 = new QLabel(applychanges);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(470, 10, 281, 81));
        label_2->setStyleSheet(QString::fromUtf8("QLabel {\n"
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
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        undooButton = new QPushButton(applychanges);
        undooButton->setObjectName("undooButton");
        undooButton->setGeometry(QRect(0, 0, 71, 41));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pic/undoicon.jpeg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        undooButton->setIcon(icon);

        retranslateUi(applychanges);

        QMetaObject::connectSlotsByName(applychanges);
    } // setupUi

    void retranslateUi(QDialog *applychanges)
    {
        applychanges->setWindowTitle(QCoreApplication::translate("applychanges", "Dialog", nullptr));
        label->setText(QString());
        label_14->setText(QCoreApplication::translate("applychanges", "El Beit Beitak", nullptr));
        label_2->setText(QCoreApplication::translate("applychanges", "Applychanges!", nullptr));
        undooButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class applychanges: public Ui_applychanges {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPLYCHANGES_H
