#include "addproperty.h"
#include "ui_addproperty.h"
#include"Property.h"
#include <QMessageBox>
#include<QMap>
#include<QString>
#include <QDebug>
#include"Admin.h"
#include <QMessageBox>
#include "addproperty.h"
#include"Property.h"
#include <QMessageBox>
#include<QMap>
#include<QString>
#include <QDebug>
#include <QFileDialog>
#include <QPixmap>
#include<user.h>
addproperty::addproperty(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::addproperty)
{
    ui->setupUi(this);
    // Connect OK and Cancel buttons
    connect(ui->Save, &QDialogButtonBox::accepted, this, [=]() {
        onSaveClicked();
        emit requestGoBack();
    });
    connect(ui->Save, &QDialogButtonBox::rejected, this, [=]() {
        emit requestGoBack();
    });
    connect(ui->uploadImageButton, &QPushButton::clicked, this, &addproperty::onUploadImageClicked);
    connect(ui->undoButton, &QPushButton::clicked, this, &addproperty::on_undoButton_clicked);

}
addproperty::~addproperty()
{
    delete ui;
}

void addproperty::onUploadImageClicked()
{
    QString fileName = QFileDialog::getOpenFileName(this, tr("Select Property Image"), "", tr("Images (*.png *.jpg *.jpeg *.bmp)"));
    if (!fileName.isEmpty()) {
        imagePath = fileName;
        QPixmap pix(fileName);
        ui->imagePreviewLabel->setPixmap(pix.scaled(ui->imagePreviewLabel->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation));
    }
} // Make sure you include this at the top of your .cpp
void addproperty::on_undoButton_clicked() {
    emit requestGoBack();
    this->close();
}
void addproperty::onSaveClicked()
{
    // Collect data from UI fields
    QString area = ui->lineEdit->text();
    QString squareFootage = ui->lineEdit_3->text();
    QString numRooms = ui->lineEdit_4->text();
    QString numBathrooms = ui->lineEdit_5->text();
    QString price = ui->lineEdit_2->text();
    QString description = ui->lineEdit_6->text();
    QString government = ui->lineEdit_7->text();  // New line
    QString region = ui->lineEdit_8->text();      // New line
    QString streetNo = ui->lineEdit_9->text();    // New line

    // Features (checkboxes)
    bool hasGarden = ui->checkBox->isChecked();
    bool hasPool = ui->checkBox_2->isChecked();
    bool hasGarage = ui->checkBox_3->isChecked();

    // Property Type (radio buttons)
    QString propertyType;
    if (ui->radioButton_3->isChecked()) propertyType = "Villa";
    else if (ui->radioButton_4->isChecked()) propertyType = "Duplex";
    else if (ui->radioButton_5->isChecked()) propertyType = "Apartment";
    else propertyType = "Not specified";

    // Purpose (radio buttons)
    QString purpose;
    if (ui->radioButton->isChecked()) purpose = "Sell";
    else if (ui->radioButton_2->isChecked()) purpose = "Rent";
    else purpose = "Not specified";

    // Validate that fields are not empty
    if (area.isEmpty() || squareFootage.isEmpty() || numRooms.isEmpty() || numBathrooms.isEmpty() ||
        price.isEmpty() || description.isEmpty() || government.isEmpty() || region.isEmpty() || streetNo.isEmpty() ||
        purpose.isEmpty() || propertyType.isEmpty()) {
        QMessageBox::warning(this, "Missing Information", "Please fill in all the required fields.");
        return;
    }

    // Create a new Property object
    Property newProperty;
    newProperty.setArea(area.toInt());
    newProperty.setSquareFootage(squareFootage.toInt());
    newProperty.setRoomsNo(numRooms.toInt());
    newProperty.setBathroomsNo(numBathrooms.toInt());
    newProperty.setPrice(price.toInt());
    newProperty.setDescription(description.toStdString());
    newProperty.setPropertyType(propertyType.toStdString());
    newProperty.setPurpose(purpose.toStdString());
    newProperty.setGarden(hasGarden);
    newProperty.setPool(hasPool);
    newProperty.setGarage(hasGarage);
    newProperty.setImagePath(imagePath.toStdString());

    newProperty.setAddress(government.toStdString(), region.toStdString(), streetNo.toStdString());
    newProperty.setOwnergmail(User::getInstance()->getEmail());
    props.addToPending(newProperty);
    Admin admin;


    QMessageBox::information(this, "Success", "Property added and saved successfully.");
    emit requestGoBack();
        // Optionally, close the window after saving

}
