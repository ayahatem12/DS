/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *homeLabel;
    QLabel *label_2;
    QLabel *profileLabel;
    QLabel *label_4;
    QFrame *frame;
    QLineEdit *searchAddress;
    QComboBox *buyCombo;
    QComboBox *typeCombo;
    QComboBox *bedBathCombo;
    QComboBox *priceCombo;
    QPushButton *findButton;
    QWidget *bedBathPopup;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QRadioButton *radioBed5p;
    QRadioButton *radioBath2;
    QRadioButton *radioStudio;
    QRadioButton *radioBath1;
    QRadioButton *radioBath4p;
    QRadioButton *radioBed1;
    QRadioButton *radioBed5;
    QLabel *bathsLabel_2;
    QRadioButton *radioBed2;
    QRadioButton *radioBath3;
    QRadioButton *radioBath4;
    QRadioButton *radioBed3;
    QLabel *bedsLabel_3;
    QRadioButton *radioBed4;
    QWidget *pricePopup;
    QLineEdit *minPrice;
    QLineEdit *maxPrice;
    QPushButton *profilePushButton;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QListWidget *listWidget;
    QPushButton *adddPropertyButton;
    QPushButton *comparePropertyButton;
    QPushButton *favoritePushButton;
    QLabel *label;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1560, 759);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color:white;"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        homeLabel = new QLabel(centralwidget);
        homeLabel->setObjectName("homeLabel");
        homeLabel->setGeometry(QRect(80, -10, 111, 71));
        homeLabel->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-05-17 at 22.56.17_1575fd23.jpg")));
        homeLabel->setScaledContents(true);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(190, 0, 121, 40));
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);\n"
"font: 700 15pt \"Segoe UI\";\n"
"\n"
"background-color:transparent;\n"
""));
        profileLabel = new QLabel(centralwidget);
        profileLabel->setObjectName("profileLabel");
        profileLabel->setGeometry(QRect(1460, 0, 61, 51));
        profileLabel->setMouseTracking(false);
        profileLabel->setPixmap(QPixmap(QString::fromUtf8(":/images/images/loginProfile.png")));
        profileLabel->setScaledContents(true);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(190, 30, 63, 31));
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);\n"
"font: 700 15pt \"Segoe UI\";\n"
"\n"
"background-color:transparent;"));
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(-20, 60, 1581, 91));
        frame->setStyleSheet(QString::fromUtf8("QFrame{ border: 2px solid rgb(167, 167, 167);  /* 2px wide red border */\n"
"    border-radius: 4px; }"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        searchAddress = new QLineEdit(frame);
        searchAddress->setObjectName("searchAddress");
        searchAddress->setGeometry(QRect(130, 20, 301, 41));
        searchAddress->setStyleSheet(QString::fromUtf8(" border-radius: 10px;\n"
"border: 0px ;\n"
"color:rgb(167, 167, 167);\n"
"font:15pt;\n"
"background-color: rgb(240, 240, 240);"));
        buyCombo = new QComboBox(frame);
        buyCombo->addItem(QString());
        buyCombo->addItem(QString());
        buyCombo->addItem(QString());
        buyCombo->setObjectName("buyCombo");
        buyCombo->setGeometry(QRect(530, 20, 131, 51));
        buyCombo->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        buyCombo->setStyleSheet(QString::fromUtf8(" border: 2px solid rgb(0, 0, 127);  /* Blue border */\n"
"    border-radius: 5px;         /* Rounded corners */\n"
"    padding: 5px;\n"
"color:rgb(0, 0, 127);\n"
"\n"
"font: 700 15pt \"Segoe UI\";"));
        buyCombo->setIconSize(QSize(20, 20));
        typeCombo = new QComboBox(frame);
        typeCombo->addItem(QString());
        typeCombo->addItem(QString());
        typeCombo->addItem(QString());
        typeCombo->addItem(QString());
        typeCombo->setObjectName("typeCombo");
        typeCombo->setGeometry(QRect(720, 20, 161, 51));
        typeCombo->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        typeCombo->setStyleSheet(QString::fromUtf8(" border: 2px solid rgb(0, 0, 127)\n"
";  /* Blue border */\n"
"    border-radius: 5px;         /* Rounded corners */\n"
"    padding: 5px;\n"
"color:rgb(0, 0, 127);\n"
"\n"
"font: 700 15pt \"Segoe UI\";"));
        typeCombo->setIconSize(QSize(20, 20));
        bedBathCombo = new QComboBox(frame);
        bedBathCombo->addItem(QString());
        bedBathCombo->setObjectName("bedBathCombo");
        bedBathCombo->setGeometry(QRect(920, 20, 191, 51));
        bedBathCombo->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        bedBathCombo->setStyleSheet(QString::fromUtf8(" border: 2px solid rgb(0, 0, 127);  /* Blue border */\n"
"    border-radius: 5px;         /* Rounded corners */\n"
"    padding: 5px;\n"
"color:rgb(0, 0, 127);\n"
"\n"
"font: 700 15pt \"Segoe UI\";\n"
""));
        priceCombo = new QComboBox(frame);
        priceCombo->addItem(QString());
        priceCombo->setObjectName("priceCombo");
        priceCombo->setGeometry(QRect(1170, 20, 91, 51));
        priceCombo->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        priceCombo->setStyleSheet(QString::fromUtf8(" border: 2px solid rgb(0, 0, 127);  /* Blue border */\n"
"    border-radius: 5px;         /* Rounded corners */\n"
"    padding: 5px;\n"
"color:rgb(0, 0, 127);\n"
"\n"
"font: 700 15pt \"Segoe UI\";"));
        priceCombo->setIconSize(QSize(20, 20));
        findButton = new QPushButton(frame);
        findButton->setObjectName("findButton");
        findButton->setGeometry(QRect(1340, 20, 131, 51));
        findButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        findButton->setStyleSheet(QString::fromUtf8(" QPushButton{border: 2px   ;  /* Blue border */\n"
"    border-radius: 5px;         /* Rounded corners */\n"
"    padding: 5px;\n"
"background-color:rgb(0, 0, 127);\n"
"color:white;\n"
"\n"
"font: 700 15pt \"Segoe UI\";}\n"
"QPushButton::hover{  background-color: #2980b9;}"));
        bedBathPopup = new QWidget(centralwidget);
        bedBathPopup->setObjectName("bedBathPopup");
        bedBathPopup->setGeometry(QRect(390, 180, 271, 251));
        bedBathPopup->setStyleSheet(QString::fromUtf8("\n"
"background: white; border: 1px solid #e0e0e0; border-radius: 4px;\n"
"qproperty-windowFlags: 'Popup';\n"
"qproperty-windowOpacity: 1;"));
        gridLayoutWidget = new QWidget(bedBathPopup);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(-1, -10, 281, 261));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setSpacing(8);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        radioBed5p = new QRadioButton(gridLayoutWidget);
        radioBed5p->setObjectName("radioBed5p");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(radioBed5p->sizePolicy().hasHeightForWidth());
        radioBed5p->setSizePolicy(sizePolicy1);
        radioBed5p->setMinimumSize(QSize(40, 40));
        radioBed5p->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBed5p->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBed5p, 2, 1, 1, 1);

        radioBath2 = new QRadioButton(gridLayoutWidget);
        radioBath2->setObjectName("radioBath2");
        radioBath2->setMinimumSize(QSize(40, 40));
        radioBath2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBath2->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBath2, 3, 2, 1, 1);

        radioStudio = new QRadioButton(gridLayoutWidget);
        radioStudio->setObjectName("radioStudio");
        radioStudio->setMinimumSize(QSize(40, 40));
        radioStudio->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioStudio->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioStudio, 0, 1, 1, 1);

        radioBath1 = new QRadioButton(gridLayoutWidget);
        radioBath1->setObjectName("radioBath1");
        radioBath1->setMinimumSize(QSize(40, 40));
        radioBath1->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBath1->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBath1, 3, 1, 1, 1);

        radioBath4p = new QRadioButton(gridLayoutWidget);
        radioBath4p->setObjectName("radioBath4p");
        radioBath4p->setMinimumSize(QSize(40, 40));
        radioBath4p->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBath4p->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBath4p, 4, 2, 1, 1);

        radioBed1 = new QRadioButton(gridLayoutWidget);
        radioBed1->setObjectName("radioBed1");
        radioBed1->setMinimumSize(QSize(40, 40));
        radioBed1->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBed1->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBed1, 0, 2, 1, 1);

        radioBed5 = new QRadioButton(gridLayoutWidget);
        radioBed5->setObjectName("radioBed5");
        radioBed5->setMinimumSize(QSize(40, 40));
        radioBed5->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBed5->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBed5, 2, 0, 1, 1);

        bathsLabel_2 = new QLabel(gridLayoutWidget);
        bathsLabel_2->setObjectName("bathsLabel_2");
        bathsLabel_2->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; margin-top: 12px;\n"
"color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(bathsLabel_2, 3, 0, 1, 1);

        radioBed2 = new QRadioButton(gridLayoutWidget);
        radioBed2->setObjectName("radioBed2");
        radioBed2->setMinimumSize(QSize(40, 40));
        radioBed2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBed2->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBed2, 1, 0, 1, 1);

        radioBath3 = new QRadioButton(gridLayoutWidget);
        radioBath3->setObjectName("radioBath3");
        radioBath3->setMinimumSize(QSize(40, 40));
        radioBath3->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBath3->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBath3, 4, 0, 1, 1);

        radioBath4 = new QRadioButton(gridLayoutWidget);
        radioBath4->setObjectName("radioBath4");
        radioBath4->setMinimumSize(QSize(40, 40));
        radioBath4->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBath4->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBath4, 4, 1, 1, 1);

        radioBed3 = new QRadioButton(gridLayoutWidget);
        radioBed3->setObjectName("radioBed3");
        radioBed3->setMinimumSize(QSize(40, 40));
        radioBed3->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBed3->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBed3, 1, 1, 1, 1);

        bedsLabel_3 = new QLabel(gridLayoutWidget);
        bedsLabel_3->setObjectName("bedsLabel_3");
        bedsLabel_3->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px;\n"
"color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);\n"
"\n"
""));

        gridLayout->addWidget(bedsLabel_3, 0, 0, 1, 1);

        radioBed4 = new QRadioButton(gridLayoutWidget);
        radioBed4->setObjectName("radioBed4");
        radioBed4->setMinimumSize(QSize(40, 40));
        radioBed4->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        radioBed4->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 127);\n"
" border: 2px solid rgb(0, 0, 127);"));

        gridLayout->addWidget(radioBed4, 1, 2, 1, 1);

        pricePopup = new QWidget(centralwidget);
        pricePopup->setObjectName("pricePopup");
        pricePopup->setGeometry(QRect(850, 210, 281, 51));
        pricePopup->setVisible(false);
        minPrice = new QLineEdit(pricePopup);
        minPrice->setObjectName("minPrice");
        minPrice->setGeometry(QRect(20, 10, 113, 28));
        minPrice->setStyleSheet(QString::fromUtf8("   QLineEdit {\n"
"        border: 1px solid gray;\n"
"        border-radius: 4px;\n"
"        padding: 2px;\n"
"color:rgb(0, 0, 127);\n"
"      }\n"
"\n"
" "));
        maxPrice = new QLineEdit(pricePopup);
        maxPrice->setObjectName("maxPrice");
        maxPrice->setGeometry(QRect(150, 10, 113, 28));
        maxPrice->setStyleSheet(QString::fromUtf8("   QLineEdit {\n"
"        border: 1px solid gray;\n"
"        border-radius: 4px;\n"
"        padding: 2px;\n"
"color:rgb(0, 0, 127);\n"
"      }\n"
""));
        profilePushButton = new QPushButton(centralwidget);
        profilePushButton->setObjectName("profilePushButton");
        profilePushButton->setGeometry(QRect(1330, 0, 61, 51));
        profilePushButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        profilePushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        profilePushButton->setCheckable(true);
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(10, 170, 1531, 561));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        listWidget = new QListWidget(verticalLayoutWidget);
        listWidget->setObjectName("listWidget");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Ignored, QSizePolicy::Policy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(listWidget->sizePolicy().hasHeightForWidth());
        listWidget->setSizePolicy(sizePolicy2);
        listWidget->setMovement(QListView::Movement::Static);
        listWidget->setResizeMode(QListView::ResizeMode::Adjust);

        verticalLayout->addWidget(listWidget);

        adddPropertyButton = new QPushButton(centralwidget);
        adddPropertyButton->setObjectName("adddPropertyButton");
        adddPropertyButton->setGeometry(QRect(390, 10, 171, 41));
        adddPropertyButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        adddPropertyButton->setStyleSheet(QString::fromUtf8("QPushButton{color:rgb(167, 167, 167);\n"
"font: 15pt \"Segoe UI\";\n"
"border:none;\n"
"}\n"
"QPushButton:hover{\n"
"color:\n"
"rgb(149, 195, 255);\n"
"        font:  15pt \"Segoe UI\";\n"
"\n"
"        }"));
        comparePropertyButton = new QPushButton(centralwidget);
        comparePropertyButton->setObjectName("comparePropertyButton");
        comparePropertyButton->setGeometry(QRect(600, 10, 241, 41));
        comparePropertyButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        comparePropertyButton->setStyleSheet(QString::fromUtf8("QPushButton{color:rgb(167, 167, 167);\n"
"font: 15pt \"Segoe UI\";\n"
"border:none;\n"
"}\n"
"QPushButton:hover{\n"
"color:\n"
"rgb(149, 195, 255);\n"
"        font:  15pt \"Segoe UI\";\n"
"\n"
"        }"));
        favoritePushButton = new QPushButton(centralwidget);
        favoritePushButton->setObjectName("favoritePushButton");
        favoritePushButton->setGeometry(QRect(840, 10, 251, 41));
        favoritePushButton->setStyleSheet(QString::fromUtf8("QPushButton{color:rgb(167, 167, 167);\n"
"font: 15pt \"Segoe UI\";\n"
"border:none;\n"
"}\n"
"QPushButton:hover{\n"
"color:\n"
"rgb(149, 195, 255);\n"
"        font:  15pt \"Segoe UI\";\n"
"\n"
"        }"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(1340, 0, 51, 51));
        label->setPixmap(QPixmap(QString::fromUtf8(":/images/images/WhatsApp Image 2025-05-17 at 22.56.19_c0b48138.jpg")));
        label->setScaledContents(true);
        MainWindow->setCentralWidget(centralwidget);
        profileLabel->raise();
        homeLabel->raise();
        label_2->raise();
        label_4->raise();
        frame->raise();
        bedBathPopup->raise();
        pricePopup->raise();
        profilePushButton->raise();
        verticalLayoutWidget->raise();
        adddPropertyButton->raise();
        comparePropertyButton->raise();
        favoritePushButton->raise();
        label->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1560, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        homeLabel->setText(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "El Beit ", nullptr));
        profileLabel->setText(QString());
        label_4->setText(QCoreApplication::translate("MainWindow", "Beitk", nullptr));
        searchAddress->setText(QString());
        searchAddress->setPlaceholderText(QCoreApplication::translate("MainWindow", "  Government ", nullptr));
        buyCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Purpose", nullptr));
        buyCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Buy", nullptr));
        buyCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Rent", nullptr));

        typeCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Type", nullptr));
        typeCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Apartment", nullptr));
        typeCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Villa", nullptr));
        typeCombo->setItemText(3, QCoreApplication::translate("MainWindow", "Duplex", nullptr));

        bedBathCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Beds & Baths", nullptr));

        priceCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Price", nullptr));

        findButton->setText(QCoreApplication::translate("MainWindow", "\360\237\224\215Find", nullptr));
        radioBed5p->setText(QCoreApplication::translate("MainWindow", "5+", nullptr));
        radioBath2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        radioStudio->setText(QCoreApplication::translate("MainWindow", "Studio", nullptr));
        radioBath1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        radioBath4p->setText(QCoreApplication::translate("MainWindow", "4+", nullptr));
        radioBed1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        radioBed5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        bathsLabel_2->setText(QCoreApplication::translate("MainWindow", "BathRooms", nullptr));
        radioBed2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        radioBath3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        radioBath4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        radioBed3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        bedsLabel_3->setText(QCoreApplication::translate("MainWindow", "BedRooms", nullptr));
        radioBed4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        minPrice->setPlaceholderText(QCoreApplication::translate("MainWindow", "Min.Price (EGP)", nullptr));
        maxPrice->setPlaceholderText(QCoreApplication::translate("MainWindow", "Max.Price (EGP)", nullptr));
        profilePushButton->setText(QString());
        adddPropertyButton->setText(QCoreApplication::translate("MainWindow", "Add Property", nullptr));
        comparePropertyButton->setText(QCoreApplication::translate("MainWindow", "Compare Properties", nullptr));
        favoritePushButton->setText(QCoreApplication::translate("MainWindow", "Favorites Properties", nullptr));
        label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
