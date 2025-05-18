// PropertyCard2.h
#ifndef PROPERTYCARD2_H
#define PROPERTYCARD2_H

#include <QWidget>
#include <QString>
#include <QPixmap>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>

class PropertyCard2 : public QWidget
{
    Q_OBJECT

public:
    explicit PropertyCard2(QWidget *parent = nullptr);

    // Initialize all property data (including image path)
    void setPropertyData(const QString &type,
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
                         const QPixmap &image);

    // Getters
    QString getPropertyType()    const;
    int     getPrice()           const;
    int     getRoomsNo()         const;
    int     getBathroomsNo()     const;
    int     getArea()            const;
    int     getSquareFootage()   const;
    QString getLocation()        const;
    QString getPurpose()         const;
    QString getFeatures()        const;
    QString getDescription()     const;
    QString getImagePath()       const;
    int propertyId;
    // Allow external price updates
    void setPriceText(const QString &price);
    void setPropertyId(int id) { propertyId = id; }
    int getPropertyId() const { return propertyId; }

signals:
    void priceChanged(const QString &newPrice);
    void deleteRequested(PropertyCard2* card);

public slots:
    void onApplyClicked();
    void onDeleteClicked();

private:
    void setupUI();
    void styleCard();

    // Data members
    QString propertyType;
    QString price;
    QString noRooms;
    QString noBath;
    QString area;
    QString squareFootage;
    QString location;
    QString purpose;
    QString features;
    QString details;
    QString imagePath;
    QPixmap image;

    // UI elements
    QLabel      *priceLabel;
    QLabel      *areaLabel;
    QLabel      *squareFootageLabel;
    QLabel      *roomsLabel;
    QLabel      *bathsLabel;
    QLabel      *featuresLabel;
    QLabel      *locationLabel;
    QLabel      *detailsLabel;
    QLabel      *purposeLabel;
    QLabel      *imageLabel;
    QPushButton *deleteButton;   // was favoriteButton
    QPushButton *applyButton;
    QLineEdit   *priceInput;
};

#endif // PROPERTYCARD2_H
