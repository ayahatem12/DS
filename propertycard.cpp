#include "PropertyCard.h"
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPushButton>
#include <QFrame>

PropertyCard::PropertyCard(QWidget *parent) : QWidget(parent)
{
    setupUI();
    styleCard();

    connect(favoriteButton, &QPushButton::clicked, this, &PropertyCard::favoriteButtonClicked);
}



void PropertyCard::setupUI()
{
    // Create labels
    titleLabel = new QLabel(this);
    priceLabel = new QLabel(this);
    areaLabel = new QLabel(this);
    squareFootageLabel = new QLabel(this);
    roomsLabel= new QLabel(this);
    bathsLabel= new QLabel(this);
    featuresLabel= new QLabel(this);
    locationLabel = new QLabel(this);
    detailsLabel = new QLabel(this);
    purposeLabel = new QLabel(this);
    imageLabel = new QLabel(this);
    dateLabel=new QLabel(this);

    // Create buttons
    favoriteButton = new QPushButton("♡", this);
    emailButton = new QPushButton("✉️ Email", this);


    // Right side (text and buttons)
    QVBoxLayout *infoLayout = new QVBoxLayout;
    infoLayout->addWidget(titleLabel);
    infoLayout->addWidget(priceLabel);
    infoLayout->addWidget(purposeLabel);
    infoLayout->addWidget(areaLabel);
    infoLayout->addWidget(squareFootageLabel);
    infoLayout->addWidget(roomsLabel);
    infoLayout->addWidget(bathsLabel);
    infoLayout->addWidget(locationLabel);
    infoLayout->addWidget(featuresLabel);
    infoLayout->addWidget(dateLabel);
    infoLayout->addWidget(detailsLabel);




    QHBoxLayout *buttonLayout = new QHBoxLayout;
    buttonLayout->addWidget(favoriteButton);
    buttonLayout->addWidget(emailButton);


    infoLayout->addLayout(buttonLayout);

    // Left and right layout
    QHBoxLayout *cardLayout = new QHBoxLayout(this);
    imageLabel->setFixedSize(440, 180);  // You can adjust this
    imageLabel->setStyleSheet("border: 15px solid #eee;");
    imageLabel->setAlignment(Qt::AlignCenter);

    cardLayout->addWidget(imageLabel);
    cardLayout->addLayout(infoLayout);
    cardLayout->setSpacing(16);

    titleLabel->setObjectName("titleLabel");
    priceLabel->setObjectName("priceLabel");
    purposeLabel->setObjectName("purposeLabel");
    areaLabel->setObjectName("areaLabel");
    squareFootageLabel->setObjectName("squareFootageLabel");
    roomsLabel->setObjectName("roomsLabel");
    bathsLabel->setObjectName("bathsLabel");
    locationLabel->setObjectName("locationLabel");
    featuresLabel->setObjectName("featuresLabel");
    detailsLabel->setObjectName("detailsLabel");
    dateLabel->setObjectName("dateLabel");
    favoriteButton->setObjectName("favoriteButton");
    emailButton->setObjectName("emailButton");




    setLayout(cardLayout);
}



void PropertyCard::styleCard()
{
    // Basic styling - customize as needed
    setStyleSheet(R"(
        PropertyCard {
            background-color: rgb(149, 195, 255);
            border: 15px solid red;
            border-radius: 8px;
            padding: 12px;
        }
        QLabel {
            color: #333;
            margin-bottom: 0px;
        }
        QLabel[objectName^="title"] {
            font-size: 20px;
            font-weight: bold;
            color: black;
             border:none;
        }
        QLabel[objectName^="price"] {
            font-size: 16px;
            border:none;
            color:rgb(167, 167, 167);
        }
        QLabel[objectName^="purposeLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="areaLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="squareFootageLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="roomsLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="bathsLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="locationLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="featuresLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }
        QLabel[objectName^="dateLabel"] {
            font-size: 16px;
            color: rgb(167, 167, 167);
             border:none;
        }

        QLabel[objectName^="detailsLabel"] {
            font-size: 16px;
            color: black;
             border:none;
        }

        QPushButton {
padding: 6px 12px;
            border-radius: 4px;
            background-color: rgb(0, 0, 127);
            color: white;
        }


        QPushButton[objectName^="favoriteButton"] {
            font-size: 26px;

        }

        QPushButton:hover {
            background-color: #2980b9;
        }
    )");

    imageLabel->setAlignment(Qt::AlignRight);
    imageLabel->setFixedHeight(450);
    imageLabel->setFixedWidth(800);
    imageLabel->setStyleSheet(" background-color:transparent;");

    favoriteButton->setFixedSize(60, 40);
    emailButton->setFixedHeight( 40);
    emailButton->setCursor(Qt::PointingHandCursor);
    favoriteButton->setCursor(Qt::PointingHandCursor);
}

void PropertyCard::setPropertyData(int id,  const QString &type,const QString &price, const QString &noRooms,const QString &location,const QString &details,const QString &noBath,
                                   const QString &area,const QString &squareFootage,const QString &purpose,const QString &features,const QPixmap &image,const QDateTime &date){




    titleLabel->setText(type);
    priceLabel->setText("💲 "+price+" EGP");
    purposeLabel->setText("🔑 "+purpose );
    areaLabel->setText("🏠 " + area+" m²");
    squareFootageLabel->setText("📏" + squareFootage+" m²");
    roomsLabel->setText("🛏️"+noRooms);
    bathsLabel->setText("🚿"+noBath);
    locationLabel->setText("🚩 "+location);
    featuresLabel->setText("Features: \n"+features);
    QDateTime approvalDateTime(date);  // Convert QDate to QDateTime
    QDateTime currentDateTime = QDateTime::currentDateTime();

    qint64 minutesAgo = approvalDateTime.secsTo(currentDateTime) / 60;

    QString timeText;
    if (minutesAgo < 60) {
        timeText = QString("Listed %1 minute%2 ago")
        .arg(minutesAgo)
            .arg(minutesAgo == 1 ? "" : "s");
    } else if (minutesAgo < 1440) {
        int hoursAgo = minutesAgo / 60;
        timeText = QString("Listed %1 hour%2 ago")
                       .arg(hoursAgo)
                       .arg(hoursAgo == 1 ? "" : "s");
    } else if (minutesAgo < 43200) {
        int daysAgo = minutesAgo / 1440;
        timeText = QString("Listed %1 day%2 ago")
                       .arg(daysAgo)
                       .arg(daysAgo == 1 ? "" : "s");
    } else {
        int totalDays = minutesAgo / 1440;
        int months = totalDays / 30;
        int days = totalDays % 30;
        timeText = QString("Listed %1 month ago")
                       .arg(months);
    }

    dateLabel->setText(timeText);  // ✅ Show the result


    detailsLabel->setText(details);
    cardID=id;


    if(!image.isNull()) {
        imageLabel->setPixmap(image.scaled(imageLabel->width(),
                                           imageLabel->height(),
                                           Qt::KeepAspectRatioByExpanding,
                                           Qt::SmoothTransformation));
    }
}
void PropertyCard::favoriteButtonClicked()
{
    favoriteButton->setText("♥️");
    Admin admin= Admin();

    auto& properties = props.getAllProperties();

    qDebug()<<cardID<<"cardsssss";
    for(unordered_map<int,Property>::iterator it=properties.begin();it!=properties.end();it++){
        qDebug()<<it->second.getID();
        if(it->second.getID()==cardID){

            User::getInstance()->addFavorite_Property(it->second);
            qDebug()<<"enterd if";
        }
    }

    qDebug()<< User::getInstance()->getFavorites().size();
}





