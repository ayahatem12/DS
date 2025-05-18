/********************************************************************************
** Form generated from reading UI file 'userinfoooo.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USERINFOOOO_H
#define UI_USERINFOOOO_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_userinfoooo
{
public:
    QPushButton *undoButton;

    void setupUi(QWidget *userinfoooo)
    {
        if (userinfoooo->objectName().isEmpty())
            userinfoooo->setObjectName("userinfoooo");
        userinfoooo->setWindowModality(Qt::WindowModality::NonModal);
        userinfoooo->resize(2016, 1446);
        userinfoooo->setStyleSheet(QString::fromUtf8(""));
        undoButton = new QPushButton(userinfoooo);
        undoButton->setObjectName("undoButton");
        undoButton->setGeometry(QRect(0, 0, 41, 29));
        QIcon icon;
        icon.addFile(QString::fromUtf8("../../../Documents/undoo.jpg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        undoButton->setIcon(icon);

        retranslateUi(userinfoooo);

        QMetaObject::connectSlotsByName(userinfoooo);
    } // setupUi

    void retranslateUi(QWidget *userinfoooo)
    {
        userinfoooo->setWindowTitle(QCoreApplication::translate("userinfoooo", "Form", nullptr));
        undoButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class userinfoooo: public Ui_userinfoooo {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USERINFOOOO_H
