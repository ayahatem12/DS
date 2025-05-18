#include "applychanges.h"
#include "ui_applychanges.h"
#include "PropertyCard2.h"
#include "Property.h"

#include <QVBoxLayout>
#include <QScrollArea>
#include <QJsonDocument>
#include <QFile>
#include <QDebug>
#include <QMessageBox>

applychanges::applychanges(QWidget *parent)
    : QDialog(parent),
    ui(new Ui::applychanges),
    scrollWidget(new QWidget),
    scrollLayout(new QVBoxLayout(scrollWidget)),
    scrollArea(new QScrollArea)
{
    ui->setupUi(this);

    scrollArea->setWidgetResizable(true);
    scrollArea->setWidget(scrollWidget);
    ui->verticalLayout->addWidget(scrollArea);
    connect(ui->undooButton, &QPushButton::clicked, this, &applychanges::on_undooButton_clicked);

    createSampleData();
    loadProperties();

}

applychanges::~applychanges()
{
    delete ui;
}

void applychanges::createSampleData()
{
    // Clear existing cards
    propertyCards2.clear();

    // Get all properties from PropertyManager
    const auto& allProps = propManager.getAllProperties();

    for (const auto& [id, property] : allProps) {
        // Skip if property is already approved


        // Create the card
        auto *card = new PropertyCard2;
          card->setPropertyId(id);
        QString address = QString::fromStdString(property.getGovernment()) + " , " +
                          QString::fromStdString(property.getRegion()) + " , " +
                          QString::fromStdString(property.getStreetNo());

        // Build feature string
        QString features;
        if (property.hasGarage()) features += "🚗Garage";
        if (property.hasGarden()) features += " 🌳Garden";
        if (property.hasPool()) features += " 🏊Pool";

        card->setPropertyData(
            QString::fromStdString(property.getPropertyType()),
            QString::number(property.getPrice()),
            QString::number(property.getRoomsNo()),
            address,
            QString::fromStdString(property.getDescription()),
            QString::number(property.getBathroomsNo()),
            QString::number(property.getArea()),
            QString::number(property.getSquareFootage()),
            QString::fromStdString(property.getPurpose()),
            features,
            QString::fromStdString(property.getImagePath()),
            QPixmap(QString::fromStdString(property.getImagePath()))
            );

        propertyCards2.append(card);

        // Connect signals
        connect(card, &PropertyCard2::deleteRequested, this, &applychanges::onDeleteRequested);
        connect(card, &PropertyCard2::priceChanged, this, [this, id, card](const QString &newPrice) {
            if (propManager.updatePropertyPrice(id, newPrice.toInt())) {
                card->setPriceText(newPrice);
            } else {
                qWarning() << "Failed to update price for property" << id;
            }
        });
    }
}
void applychanges::loadProperties()
{
    // Detach existing widgets (don't delete the cards themselves)
    QLayoutItem *child;
    while ((child = scrollLayout->takeAt(0)) != nullptr) {
        QWidget *w = child->widget();
        delete child;
        if (w) w->setParent(nullptr);
    }

    // Re-add each alive card directly
    for (auto *card : propertyCards2) {
        scrollLayout->addWidget(card);
    }

    scrollLayout->addStretch();
    scrollWidget->adjustSize();
}

void applychanges::onDeleteRequested(PropertyCard2* card) {
    // Get property ID from card (you'll need to store this in the card)
    int propertyId = card->getPropertyId();

    if (propManager.removeProperty(propertyId)) {
        // Remove from UI
        int idx = propertyCards2.indexOf(card);
        if (idx >= 0) {
            propertyCards2.removeAt(idx);
            card->hide();
            card->deleteLater();
        }
        loadProperties();  // Refresh UI
    } else {
        QMessageBox::warning(this, "Error", "Failed to remove property");
    }
}
void applychanges::saveUpdatedProperties()
{
    QJsonArray arr;
    for (auto *card : propertyCards2) {
        QJsonObject obj;
        obj["Ownergmail"]     = "";
        obj["Purpose"]        = card->getPurpose();
        obj["area"]           = card->getArea();
        obj["bathrooms_no"]   = card->getBathroomsNo();
        obj["description"]    = card->getDescription();

        QString feats = card->getFeatures();
        obj["has_garage"]     = feats.contains("Garage");
        obj["has_garden"]     = feats.contains("Garden");
        obj["has_pool"]       = feats.contains("Pool");

        obj["image_path"]      = card->getImagePath();
        obj["price"]          = card->getPrice();
        obj["property_type"]  = card->getPropertyType();
        obj["rooms_no"]       = card->getRoomsNo();
        obj["square_footage"] = card->getSquareFootage();

        QStringList parts = card->getLocation().split(" , ");
        QJsonObject address;
        address["government"] = parts.value(0);
        address["region"]     = parts.value(1);
        address["streetNo"]   = parts.value(2);
        obj["address"]        = address;

        arr.append(obj);
    }


}
void applychanges::on_undooButton_clicked() {
    emit requestGoBack();
    this->close();
}
