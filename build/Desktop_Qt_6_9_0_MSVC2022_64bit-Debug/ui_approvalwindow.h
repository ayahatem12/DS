/********************************************************************************
** Form generated from reading UI file 'approvalwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPROVALWINDOW_H
#define UI_APPROVALWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_ApprovalWindow
{
public:
    QFrame *frame;
    QGridLayout *gridLayout;
    QLabel *titleLabel;
    QFrame *divider;
    QFormLayout *formLayout;
    QLabel *priceLabel;
    QLabel *pricelabel;
    QLabel *sqftLabel;
    QLabel *footagelabel;
    QLabel *roomsLabel;
    QLabel *roomlabel;
    QLabel *bathLabel;
    QLabel *bathroomlabel;
    QLabel *addressLabel;
    QLabel *addresslabel;
    QVBoxLayout *verticalLayout;
    QCheckBox *poollabel;
    QCheckBox *gardenlabel;
    QCheckBox *garagelabel;
    QCheckBox *highlightCheckBox;
    QLabel *descLabel;
    QLabel *Descriptionlabel;
    QHBoxLayout *buttonLayout;
    QPushButton *approvelabel;
    QPushButton *rejectbutton;

    void setupUi(QDialog *ApprovalWindow)
    {
        if (ApprovalWindow->objectName().isEmpty())
            ApprovalWindow->setObjectName("ApprovalWindow");
        ApprovalWindow->resize(720, 500);
        ApprovalWindow->setStyleSheet(QString::fromUtf8("background: #f5f7fa;"));
        frame = new QFrame(ApprovalWindow);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(40, 40, 640, 420));
        frame->setStyleSheet(QString::fromUtf8("\n"
"      background-color: rgb(184, 189, 255);\n"
"      border-radius: 12px;\n"
"      border: 1px solid #e0e0e0;\n"
"    "));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        gridLayout = new QGridLayout(frame);
        gridLayout->setObjectName("gridLayout");
        titleLabel = new QLabel(frame);
        titleLabel->setObjectName("titleLabel");
        titleLabel->setStyleSheet(QString::fromUtf8("\n"
"         font-size: 18px;\n"
"         font-weight: bold;\n"
"         color: #2d3748;\n"
"       "));

        gridLayout->addWidget(titleLabel, 0, 0, 1, 2);

        divider = new QFrame(frame);
        divider->setObjectName("divider");
        divider->setStyleSheet(QString::fromUtf8("background: #e2e8f0; height: 1px;"));
        divider->setFrameShape(QFrame::Shape::HLine);

        gridLayout->addWidget(divider, 1, 0, 1, 2);

        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        priceLabel = new QLabel(frame);
        priceLabel->setObjectName("priceLabel");
        priceLabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, priceLabel);

        pricelabel = new QLabel(frame);
        pricelabel->setObjectName("pricelabel");
        pricelabel->setStyleSheet(QString::fromUtf8("\n"
"           font-weight: 600;\n"
"           color: rgb(0, 0, 0);\n"
"         "));

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, pricelabel);

        sqftLabel = new QLabel(frame);
        sqftLabel->setObjectName("sqftLabel");
        sqftLabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, sqftLabel);

        footagelabel = new QLabel(frame);
        footagelabel->setObjectName("footagelabel");
        footagelabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, footagelabel);

        roomsLabel = new QLabel(frame);
        roomsLabel->setObjectName("roomsLabel");
        roomsLabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, roomsLabel);

        roomlabel = new QLabel(frame);
        roomlabel->setObjectName("roomlabel");
        roomlabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, roomlabel);

        bathLabel = new QLabel(frame);
        bathLabel->setObjectName("bathLabel");
        bathLabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, bathLabel);

        bathroomlabel = new QLabel(frame);
        bathroomlabel->setObjectName("bathroomlabel");
        bathroomlabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, bathroomlabel);

        addressLabel = new QLabel(frame);
        addressLabel->setObjectName("addressLabel");
        addressLabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, addressLabel);

        addresslabel = new QLabel(frame);
        addresslabel->setObjectName("addresslabel");
        addresslabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        formLayout->setWidget(4, QFormLayout::ItemRole::FieldRole, addresslabel);


        gridLayout->addLayout(formLayout, 2, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        poollabel = new QCheckBox(frame);
        poollabel->setObjectName("poollabel");
        poollabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        verticalLayout->addWidget(poollabel);

        gardenlabel = new QCheckBox(frame);
        gardenlabel->setObjectName("gardenlabel");
        gardenlabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        verticalLayout->addWidget(gardenlabel);

        garagelabel = new QCheckBox(frame);
        garagelabel->setObjectName("garagelabel");
        garagelabel->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        verticalLayout->addWidget(garagelabel);

        highlightCheckBox = new QCheckBox(frame);
        highlightCheckBox->setObjectName("highlightCheckBox");
        highlightCheckBox->setStyleSheet(QString::fromUtf8("color: #5a67d8;"));

        verticalLayout->addWidget(highlightCheckBox);


        gridLayout->addLayout(verticalLayout, 2, 1, 1, 1);

        descLabel = new QLabel(frame);
        descLabel->setObjectName("descLabel");
        descLabel->setStyleSheet(QString::fromUtf8("color: #4a5568;"));

        gridLayout->addWidget(descLabel, 3, 0, 1, 2);

        Descriptionlabel = new QLabel(frame);
        Descriptionlabel->setObjectName("Descriptionlabel");
        Descriptionlabel->setStyleSheet(QString::fromUtf8("\n"
"         padding: 8px;\n"
"         background-color: rgb(184, 189, 255);\n"
"         border-radius: 6px;\n"
"         color: #2d3748;\n"
"       "));
        Descriptionlabel->setFrameShape(QFrame::Shape::StyledPanel);

        gridLayout->addWidget(Descriptionlabel, 4, 0, 1, 2);

        buttonLayout = new QHBoxLayout();
        buttonLayout->setObjectName("buttonLayout");
        approvelabel = new QPushButton(frame);
        approvelabel->setObjectName("approvelabel");
        approvelabel->setStyleSheet(QString::fromUtf8("\n"
"           QPushButton {\n"
"             background: #48bb78;\n"
"             color: white;\n"
"             border: none;\n"
"             padding: 10px 20px;\n"
"             border-radius: 6px;\n"
"             font-weight: 600;\n"
"           }\n"
"           QPushButton:hover {\n"
"             background: #38a169;\n"
"           }\n"
"         "));

        buttonLayout->addWidget(approvelabel);

        rejectbutton = new QPushButton(frame);
        rejectbutton->setObjectName("rejectbutton");
        rejectbutton->setStyleSheet(QString::fromUtf8("\n"
"           QPushButton {\n"
"             background: #f56565;\n"
"             color: white;\n"
"             border: none;\n"
"             padding: 10px 20px;\n"
"             border-radius: 6px;\n"
"             font-weight: 600;\n"
"           }\n"
"           QPushButton:hover {\n"
"             background: #e53e3e;\n"
"           }\n"
"         "));

        buttonLayout->addWidget(rejectbutton);


        gridLayout->addLayout(buttonLayout, 5, 0, 1, 2);


        retranslateUi(ApprovalWindow);

        QMetaObject::connectSlotsByName(ApprovalWindow);
    } // setupUi

    void retranslateUi(QDialog *ApprovalWindow)
    {
        ApprovalWindow->setWindowTitle(QCoreApplication::translate("ApprovalWindow", "Property Approval", nullptr));
        titleLabel->setText(QCoreApplication::translate("ApprovalWindow", "Property Approval", nullptr));
        priceLabel->setText(QCoreApplication::translate("ApprovalWindow", "Price:", nullptr));
        sqftLabel->setText(QCoreApplication::translate("ApprovalWindow", "Square Footage:", nullptr));
        roomsLabel->setText(QCoreApplication::translate("ApprovalWindow", "Rooms:", nullptr));
        bathLabel->setText(QCoreApplication::translate("ApprovalWindow", "Bathrooms:", nullptr));
        addressLabel->setText(QCoreApplication::translate("ApprovalWindow", "Address:", nullptr));
        poollabel->setText(QCoreApplication::translate("ApprovalWindow", "Pool", nullptr));
        gardenlabel->setText(QCoreApplication::translate("ApprovalWindow", "Garden", nullptr));
        garagelabel->setText(QCoreApplication::translate("ApprovalWindow", "Garage", nullptr));
        highlightCheckBox->setText(QCoreApplication::translate("ApprovalWindow", "Highlight Property", nullptr));
        descLabel->setText(QCoreApplication::translate("ApprovalWindow", "Description:", nullptr));
        approvelabel->setText(QCoreApplication::translate("ApprovalWindow", "Approve", nullptr));
        rejectbutton->setText(QCoreApplication::translate("ApprovalWindow", "Reject", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ApprovalWindow: public Ui_ApprovalWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPROVALWINDOW_H
