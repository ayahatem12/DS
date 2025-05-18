#include "approvalwindow.h"
#include "ui_approvalwindow.h"
#include <QVBoxLayout>
//#include "propertyitemwidget.h"
#include <QLabel>
#include <QWidget>
//#include "ui_propertyitemwidget.h"
#include <QMessageBox>
#include <QTimer>
#include "filemanager.h"
#include <propertymanager.h>
#include "propertycard.h"

// approvalwindow.cpp
ApprovalWindow::ApprovalWindow(QWidget *parent)
    : QDialog(parent),
    propertyCard(new PropertyCard(this)), // This is now properly initialized
    approveButton(new QPushButton("Approve", this)),
    rejectButton(new QPushButton("Reject", this)),
    highlightCheckBox(new QCheckBox("Highlight Property", this)),
    mainLayout(new QVBoxLayout(this))
{
    setWindowTitle("Property Approval");
    setMinimumSize(800, 600);

    setupUI();

    if(props.hasPendingProperties()) {
        loadNextProperty();
    } else {
        showEmptyQueueMessage();
        approveButton->setEnabled(false);
        rejectButton->setEnabled(false);
        highlightCheckBox->setEnabled(false);
    }
}

void ApprovalWindow::setupUI()
{

    mainLayout->setContentsMargins(20, 20, 20, 20);
    mainLayout->setSpacing(Qt::AlignCenter);

   // mainLayout->addWidget(propertyCard);
   QWidget *cardContainer = new QWidget(this);
    QVBoxLayout *cardLayout = new QVBoxLayout(cardContainer);
    cardLayout->addWidget(propertyCard);
    cardLayout->setAlignment(Qt::AlignCenter);

    mainLayout->addWidget(cardContainer);

    // Button layout
    QHBoxLayout *buttonLayout = new QHBoxLayout();
    buttonLayout->setSpacing(15);

    // Style buttons
    approveButton->setStyleSheet(
        "QPushButton {"
        "  background: #48bb78;"
        "  color: white;"
        "  border: none;"
        "  padding: 10px 20px;"
        "  border-radius: 6px;"
        "  font-weight: 600;"
        "  min-width: 100px;"
        "}"
        "QPushButton:hover { background: #38a169; }"
        "QPushButton:disabled { background: #cbd5e0; }"
        );

    rejectButton->setStyleSheet(
        "QPushButton {"
        "  background: #f56565;"
        "  color: white;"
        "  border: none;"
        "  padding: 10px 20px;"
        "  border-radius: 6px;"
        "  font-weight: 600;"
        "  min-width: 100px;"
        "}"
        "QPushButton:hover { background: #e53e3e; }"
        "QPushButton:disabled { background: #cbd5e0; }"
        );

    highlightCheckBox->setStyleSheet(
        "QCheckBox {"
        "  color: #5a67d8;"
        "  font-weight: 500;"
        "  spacing: 8px;"
        "}"
        "QCheckBox::indicator {"
        "  width: 20px;"
        "  height: 20px;"
        "}"
        );

    buttonLayout->addWidget(approveButton);
    buttonLayout->addWidget(rejectButton);
    buttonLayout->addWidget(highlightCheckBox);
    buttonLayout->addStretch();

    mainLayout->addLayout(buttonLayout);
    propertyCard->findChild<QPushButton*>("favoriteButton")->hide();
    propertyCard->findChild<QPushButton*>("emailButton")->hide();
    connect(approveButton, &QPushButton::clicked, this, &ApprovalWindow::onApproveClicked);
    connect(rejectButton, &QPushButton::clicked, this, &ApprovalWindow::onRejectClicked);
    connect(highlightCheckBox, &QCheckBox::toggled, this, &ApprovalWindow::onHighlightChanged);
}
void ApprovalWindow::loadNextProperty()
{
    if (props.hasPendingProperties()) {
        currentProperty = props.getPendingQueue().front();
        updatePropertyDisplay();
    }
}
void ApprovalWindow::onHighlightChanged( bool checked){

    if (props.hasPendingProperties()) {
        currentProperty = props.getPendingQueue().front();
        props.toggleHighlight(checked);  // Updated

        showTempMessage(checked ? "Property highlighted!"
                                : "Highlight removed from property");
    }
}
void ApprovalWindow::showTempMessage(const QString& message)
{
    if (!tempMessageLabel) {
        tempMessageLabel = new QLabel(this);
        tempMessageLabel->setAlignment(Qt::AlignCenter);
        tempMessageLabel->setStyleSheet(
            "background: rgba(46, 125, 50, 200);"  // Green background
            "color: white;"
            "border-radius: 8px;"
            "padding: 10px 20px;"
            "font-weight: bold;"
            "font-size: 14px;"
            );
        tempMessageLabel->setMinimumWidth(250);
    }

    tempMessageLabel->setText(message);
    tempMessageLabel->adjustSize();

    // Center the message at bottom of window
    tempMessageLabel->move(
        (width() - tempMessageLabel->width()) / 2,
        height() - tempMessageLabel->height() - 20
        );

    tempMessageLabel->show();
    tempMessageLabel->raise();

    // Auto-hide after 2 seconds
    QTimer::singleShot(2000, [this]() {
        if(tempMessageLabel) tempMessageLabel->hide();
    });
}
/*void ApprovalWindow::updatePropertyDisplay()
{
    PropertyCard *card = new PropertyCard;
    QString features;
    if(currentProperty.hasGarage())
        features = "🚗Garage";
    if(currentProperty.hasGarden())
        features += " 🌳Garden";
    if(currentProperty.hasPool())
        features += " 🏊Pool";

    QString address = QString::fromStdString(currentProperty.getGovernment()) + " , " +
                      QString::fromStdString(currentProperty.getRegion()) + " , " +
                      QString::fromStdString(currentProperty.getStreetNo());

    card->setPropertyData(
        currentProperty.getID(),
        QString::fromStdString(currentProperty.getPropertyType()),
        QString::number(currentProperty.getPrice()),
        QString::number(currentProperty.getRoomsNo()),
        address,
        QString::fromStdString(currentProperty.getDescription()),
        QString::number(currentProperty.getBathroomsNo()),
        QString::number(currentProperty.getArea()),
        QString::number(currentProperty.getSquareFootage()),
        QString::fromStdString(currentProperty.getPurpose()),
        features,
        QPixmap(QString::fromStdString(currentProperty.getImagePath())),
        QDateTime::fromSecsSinceEpoch(currentProperty.getApprovalDateTime())
        );
   // propertyCards.append(card);
}*/
void ApprovalWindow::updatePropertyDisplay()
{
    if (!props.hasPendingProperties()) return;

    Property currentProperty = props.getPendingQueue().front();

    QString features;
    if(currentProperty.hasGarage())
        features = "🚗 Garage";
    if(currentProperty.hasGarden())
        features += " 🌳 Garden";
    if(currentProperty.hasPool())
        features += " 🏊 Pool";

    QString address = QString::fromStdString(currentProperty.getGovernment()) + ", " +
                      QString::fromStdString(currentProperty.getRegion()) + ", " +
                      QString::fromStdString(currentProperty.getStreetNo());

    propertyCard->setPropertyData(
        currentProperty.getID(),
        QString::fromStdString(currentProperty.getPropertyType()),
        QString::number(currentProperty.getPrice()),
        QString::number(currentProperty.getRoomsNo()),
        address,
        QString::fromStdString(currentProperty.getDescription()),
        QString::number(currentProperty.getBathroomsNo()),
        QString::number(currentProperty.getArea()),
        QString::number(currentProperty.getSquareFootage()),
        QString::fromStdString(currentProperty.getPurpose()),
        features,
        QPixmap(QString::fromStdString(currentProperty.getImagePath())),
        QDateTime::fromSecsSinceEpoch(currentProperty.getApprovalDateTime())
        );

    // Update highlight checkbox state
   /* highlightCheckBox->setChecked(currentProperty.IsHighlighted());
    propertyCard->setStyleSheet(
        "#dateLabel { display: none; }"  // Hide by object name
        // OR
        "QLabel[text*='PM'], QLabel[text*='AM'] { visibility: hidden; }"
        );*/
}
/*void ApprovalWindow::onApproveClicked()
{


    if (props.hasPendingProperties()) {
        props.approveNextProperty();

        showTempMessage("✓ Property Approved Successfully!");

        if (props.hasPendingProperties()) {
            loadNextProperty();
        } else {
            showEmptyQueueMessage();
            //ui->approvelabel->setEnabled(false);
            //ui->rejectbutton->setEnabled(false);
           // ui->highlightCheckBox->setEnabled(false);
        }
    }


}*/
void ApprovalWindow::onApproveClicked()
{
    PropertyManager& props = PropertyManager::getInstance();

    if (props.hasPendingProperties()) {
        // Store current property ID before approval
        int currentId = props.getPendingQueue().front().getID();

        props.approveNextProperty();
        showTempMessage("✓ Property Approved Successfully!");

        // Debug the operation
        qDebug() << "Approved property ID:" << currentId;
        qDebug() << "Remaining pending:" << props.getPendingQueue().size();

        if (props.hasPendingProperties()) {
            loadNextProperty();
        } else {
            showEmptyQueueMessage();
        }
    }
}
void ApprovalWindow::onRejectClicked()
{

    if (props.hasPendingProperties()) {
        props.rejectNextProperty();

        showTempMessage("Property Rejected");

        if (props.hasPendingProperties()) {
            loadNextProperty();
        } else {
            showEmptyQueueMessage();

        }
    }

}
void ApprovalWindow::showEmptyQueueMessage()
{

    QWidget* emptyMessageWidget = new QWidget(this);
    emptyMessageWidget->setObjectName("emptyMessageWidget");


    const QString lightBlue = "#E3F2FD";
    const QString mediumBlue = "#2196F3";
    const QString darkBlue = "#0D47A1";


    emptyMessageWidget->setStyleSheet(QString(
                                          "QWidget#emptyMessageWidget {"
                                          "  background: %1;"
                                          "  border-radius: 8px;"
                                          "  border: 1px solid %2;"
                                          "}"
                                          ).arg(lightBlue, mediumBlue));

    QVBoxLayout* layout = new QVBoxLayout(emptyMessageWidget);
    layout->setSpacing(8);
    layout->setContentsMargins(20, 20, 20, 20);


    QLabel* icon = new QLabel(emptyMessageWidget);
    icon->setText("✓");
    icon->setStyleSheet(QString(
                            "font-size: 48px;"
                            "color: %1;"
                            "qproperty-alignment: AlignCenter;"
                            ).arg(mediumBlue));


    QLabel* title = new QLabel("Approval Complete", emptyMessageWidget);
    title->setStyleSheet(QString(
                             "font-size: 18px;"
                             "font-weight: bold;"
                             "color: %1;"
                             "qproperty-alignment: AlignCenter;"
                             ).arg(darkBlue));

    // Add description - SMALLER TEXT SIZE (changed from 14px to 12px)
    QLabel* desc = new QLabel("All pending properties have been processed", emptyMessageWidget);
    desc->setStyleSheet(
        "font-size: 12px;"  // Reduced from 14px
        "color: #424242;"
        "qproperty-alignment: AlignCenter;"
        );

    // Add close button
    QPushButton* closeBtn = new QPushButton("Close", emptyMessageWidget);
    closeBtn->setStyleSheet(QString(
                                "QPushButton {"
                                "  background: %1;"
                                "  color: white;"
                                "  border: none;"
                                "  padding: 8px 16px;"
                                "  border-radius: 4px;"
                                "  font-weight: bold;"
                                "  min-width: 80px;"
                                "  font-size: 13px;"
                                "}"
                                "QPushButton:hover { background: %2; }"
                                ).arg(mediumBlue, darkBlue));


    layout->addWidget(icon);
    layout->addSpacing(5);
    layout->addWidget(title);
    layout->addSpacing(5);
    layout->addWidget(desc);
    layout->addSpacing(15);
    layout->addWidget(closeBtn, 0, Qt::AlignCenter);


    emptyMessageWidget->setFixedSize(300, 230);

    emptyMessageWidget->move(
        (width() - emptyMessageWidget->width()) / 2,
        (height() - emptyMessageWidget->height()) / 2
        );

    connect(closeBtn, &QPushButton::clicked, emptyMessageWidget, &QWidget::deleteLater);

    emptyMessageWidget->show();
    emptyMessageWidget->raise();
}

ApprovalWindow::~ApprovalWindow()
{
    //delete ui;
}

