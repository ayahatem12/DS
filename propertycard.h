
#ifndef PROPERTYCARD_H
#define PROPERTYCARD_H

#include <QWidget>
#include <QPixmap>
#include <QPushButton>
#include"User.h"
using namespace std;

QT_BEGIN_NAMESPACE
class QLabel;
class QVBoxLayout;
QT_END_NAMESPACE

class PropertyCard : public QWidget
{
    Q_OBJECT

public:
    explicit PropertyCard(QWidget *parent = nullptr);

    void setPropertyData(int id,const QString &type,
                         const QString &price,
                         const QString &noRooms,
                         const QString &location,
                         const QString &details,
                         const QString &noBath,
                         const QString &area,
                         const QString &squareFootage,
                         const QString &features,
                         const QString&purpose,
                         const QPixmap &image,const QDateTime &date);

    void setId();
    int getId();

private slots:
    void favoriteButtonClicked();
   void emailButtonClicked();
private:
    QLabel *titleLabel;
    QLabel *priceLabel;
    QLabel *areaLabel;
    QLabel *squareFootageLabel;
    QLabel *locationLabel;
    QLabel *roomsLabel;
    QLabel *bathsLabel;
    QLabel *featuresLabel;
    QLabel *detailsLabel;
    QLabel *purposeLabel;
    QLabel *imageLabel;
    QLabel *dateLabel;
    QPushButton *favoriteButton;
    QPushButton *emailButton;
    // QPushButton *whatsappButton;
    QVBoxLayout *mainLayout;

    int cardID;
    PropertyManager& props = PropertyManager::getInstance();
    void setupUI();
    void styleCard();
};

#endif // PROPERTYCARD_H
