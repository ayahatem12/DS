#include "PropertyCard2.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>

PropertyCard2::PropertyCard2(QWidget *parent)
    : QWidget(parent)
{
    setupUI();
    styleCard();
}

void PropertyCard2::setupUI()
{
    priceLabel         = new QLabel(this);
    areaLabel          = new QLabel(this);
    squareFootageLabel = new QLabel(this);
    roomsLabel         = new QLabel(this);
    bathsLabel         = new QLabel(this);
    featuresLabel      = new QLabel(this);
    locationLabel      = new QLabel(this);
    detailsLabel       = new QLabel(this);
    purposeLabel       = new QLabel(this);
    imageLabel         = new QLabel(this);
    deleteButton       = new QPushButton("🗑️", this);
    applyButton        = new QPushButton("Change", this);
    connect(applyButton, &QPushButton::clicked, this, &PropertyCard2::onApplyClicked);
    connect(deleteButton, &QPushButton::clicked, this, &PropertyCard2::onDeleteClicked);

    priceInput         = new QLineEdit(this);
    priceInput->setPlaceholderText("Enter new price");

    auto infoLayout = new QVBoxLayout;
    infoLayout->addWidget(priceLabel);
    infoLayout->addWidget(purposeLabel);
    infoLayout->addWidget(areaLabel);
    infoLayout->addWidget(squareFootageLabel);
    infoLayout->addWidget(roomsLabel);
    infoLayout->addWidget(bathsLabel);
    infoLayout->addWidget(locationLabel);
    infoLayout->addWidget(featuresLabel);
    infoLayout->addWidget(detailsLabel);
    infoLayout->addWidget(priceInput);

    auto buttonLayout = new QHBoxLayout;
    buttonLayout->addWidget(deleteButton);
    buttonLayout->addWidget(applyButton);
    infoLayout->addLayout(buttonLayout);

    auto cardLayout = new QHBoxLayout(this);
    imageLabel->setFixedSize(440, 180);
    imageLabel->setAlignment(Qt::AlignCenter);

    cardLayout->addWidget(imageLabel);
    cardLayout->addLayout(infoLayout);
    cardLayout->setSpacing(16);

    setLayout(cardLayout);
}

void PropertyCard2::styleCard()
{
    setStyleSheet(R"(
        PropertyCard2 {
            background-color: rgb(245, 245, 245);
            border: 10px solid #2980b9;
            border-radius: 12px;
            padding: 20px;
        }

        QLabel {
            color: #2c3e50;
            margin-bottom: 8px;
            font-size: 14px;
        }

        QLabel[objectName^="price"] {
            font-size: 18px;
            font-weight: bold;
            color: #16a085;
            margin-bottom: 12px;
        }

        QLabel[objectName^="purposeLabel"] {
            color: #8e44ad;
        }

        QLabel[objectName^="areaLabel"], QLabel[objectName^="squareFootageLabel"] {
            font-size: 16px;
            color: #7f8c8d;
        }

        QLabel[objectName^="roomsLabel"], QLabel[objectName^="bathsLabel"] {
            font-size: 16px;
            color: #7f8c8d;
        }

        QLabel[objectName^="locationLabel"], QLabel[objectName^="featuresLabel"], QLabel[objectName^="detailsLabel"] {
            font-size: 14px;
            color: #34495e;
        }

        QPushButton {
            padding: 8px 16px;
            border-radius: 6px;
            background-color: #2980b9;
            color: white;
            font-size: 16px;
            border: none;
        }

        QPushButton[objectName^="deleteButton"] {
            font-size: 28px;
            background-color: red;  /* Set delete button background color to red */
            color: white;
        }

        QPushButton:hover {
            background-color: #1abc9c;
        }

        QLineEdit {
            padding: 8px;
            font-size: 14px;
            margin-top: 12px;
            border: 2px solid #7f8c8d;
            border-radius: 4px;
        }

        QLineEdit:focus {
            border-color: #2980b9;
        }

        QHBoxLayout {
            spacing: 12px;
        }

        QLabel[objectName^="priceLabel"], QLabel[objectName^="purposeLabel"] {
            margin-top: 10px;
        }
    )");

    imageLabel->setAlignment(Qt::AlignRight);
    imageLabel->setFixedHeight(550);
    imageLabel->setFixedWidth(850);
    imageLabel->setStyleSheet("border: 8px solid #eee; background-color:transparent;");

    deleteButton->setFixedSize(60, 40);
    applyButton->setFixedHeight(40);
}

void PropertyCard2::setPropertyData(const QString &type,
                                    const QString &price,
                                    const QString &noRooms,
                                    const QString &location,
                                    const QString &details,
                                    const QString &noBath,
                                    const QString &area,
                                    const QString &squareFootage,
                                    const QString &purpose,
                                    const QString &features,
                                    const QString &imagePath,
                                    const QPixmap &pix)
{
    propertyType        = type;
    this->price         = price;
    this->noRooms       = noRooms;
    this->noBath        = noBath;
    this->area          = area;
    this->squareFootage = squareFootage;
    this->location      = location;
    this->purpose       = purpose;
    this->features      = features;
    this->details       = details;
    this->imagePath     = imagePath;
    this->image         = pix;

    priceLabel->setText("💲 " + price + " EGP");
    purposeLabel->setText("🔑 " + purpose);
    areaLabel->setText("🏠 " + area + " m²");
    squareFootageLabel->setText("📏 " + squareFootage + " m²");
    roomsLabel->setText("🛏️ " + noRooms + (noRooms.toInt() > 1 ? " bedrooms" : " bedroom"));
    bathsLabel->setText("🚿 " + noBath + (noBath.toInt() > 1 ? " bathrooms" : " bathroom"));
    locationLabel->setText("🚩 " + location);
    featuresLabel->setText("Features:\n" + features);
    detailsLabel->setText(details);

    if (!image.isNull()) {
        imageLabel->setPixmap(image.scaled(imageLabel->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation));
    }
}

void PropertyCard2::setPriceText(const QString &price)
{
    this->price = price;
    priceLabel->setText("💲 " + price + " EGP");
    priceInput->setText(price);
}

void PropertyCard2::onApplyClicked()
{
    QString newPrice = priceInput->text();
    setPriceText(newPrice);
    emit priceChanged(newPrice);
    QMessageBox::information(this, "Success", "Price has been updated successfully!");
}

void PropertyCard2::onDeleteClicked()
{
    // pop up a confirmation if you like:
    if (QMessageBox::question(this, "Delete?", "Delete this property?")
        == QMessageBox::Yes)
    {
        emit deleteRequested(this);
    }
}

// Getters
QString PropertyCard2::getPropertyType()    const { return propertyType; }
int     PropertyCard2::getPrice()           const { return price.toInt(); }
int     PropertyCard2::getRoomsNo()         const { return noRooms.toInt(); }
int     PropertyCard2::getBathroomsNo()     const { return noBath.toInt(); }
int     PropertyCard2::getArea()            const { return area.toInt(); }
int     PropertyCard2::getSquareFootage()   const { return squareFootage.toInt(); }
QString PropertyCard2::getLocation()        const { return location; }
QString PropertyCard2::getPurpose()         const { return purpose; }
QString PropertyCard2::getFeatures()        const { return features; }
QString PropertyCard2::getDescription()     const { return details; }
QString PropertyCard2::getImagePath()       const { return imagePath; }
