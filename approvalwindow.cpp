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
ApprovalWindow::ApprovalWindow( QWidget *parent)
    : QDialog(parent), ui(new Ui::ApprovalWindow)
{
    ui->setupUi(this);
    setAttribute(Qt::WA_DeleteOnClose, false);
    connect(ui->approvelabel, &QPushButton::clicked, this, &ApprovalWindow::onApproveClicked);
    connect(ui->rejectbutton, &QPushButton::clicked, this, &ApprovalWindow::onRejectClicked);
    connect(ui->highlightCheckBox, &QCheckBox::toggled, this, &ApprovalWindow::onHighlightChanged);
    if(props.hasPendingProperties())
        loadNextProperty();
    else {
        showEmptyQueueMessage();
        ui->approvelabel->setEnabled(false);
        ui->rejectbutton->setEnabled(false);

    }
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
void ApprovalWindow::updatePropertyDisplay()
{
    ui->addresslabel->setText(QString::fromStdString(currentProperty.getAddress()));
    ui->pricelabel->setText("$" + QString::number(currentProperty.getPrice()));
    ui->Descriptionlabel->setText(QString::fromStdString(currentProperty.getDescription()));
    ui->bathroomlabel->setText(QString::number(currentProperty.getBathroomsNo()));
    ui->footagelabel->setText(QString::number(currentProperty.getSquareFootage()));
    ui->garagelabel->setChecked(currentProperty.hasGarage());
    ui->poollabel->setChecked(currentProperty.hasPool());
    ui->gardenlabel->setChecked(currentProperty.hasGarden());
    ui->roomlabel->setText(QString::number(currentProperty.getRoomsNo()));
    ui->gardenlabel->setEnabled(false);
    ui->poollabel->setEnabled(false);
    ui->garagelabel->setEnabled(false);
    ui->highlightCheckBox->setChecked(currentProperty.IsHighlighted());
}
void ApprovalWindow::onApproveClicked()
{


    if (props.hasPendingProperties()) {
        props.approveNextProperty();

        showTempMessage("✓ Property Approved Successfully!");

        if (props.hasPendingProperties()) {
            loadNextProperty();
        } else {
            showEmptyQueueMessage();
            ui->approvelabel->setEnabled(false);
            ui->rejectbutton->setEnabled(false);
            ui->highlightCheckBox->setEnabled(false);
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
            ui->approvelabel->setEnabled(false);
            ui->rejectbutton->setEnabled(false);
            ui->highlightCheckBox->setEnabled(false);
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

    // Layout adjustments
    layout->addWidget(icon);
    layout->addSpacing(5);  // Reduced space after icon
    layout->addWidget(title);
    layout->addSpacing(5);  // Reduced space after title
    layout->addWidget(desc);
    layout->addSpacing(15); // Space before button remains larger
    layout->addWidget(closeBtn, 0, Qt::AlignCenter);

    // Slightly more compact size
    emptyMessageWidget->setFixedSize(300, 230); // Height reduced from 250 to 230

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
    delete ui;
}

