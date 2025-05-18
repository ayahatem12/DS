#include "favorites.h"
#include "ui_favorites.h"


favorites::favorites(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::favorites)
{
    ui->setupUi(this);


    scrollWidget = new QWidget;
    scrollLayout = new QVBoxLayout(scrollWidget);
    scrollArea = new QScrollArea;
    scrollArea->setWidgetResizable(true);
    scrollArea->setWidget(scrollWidget);
    ui->verticalLayout->addWidget(scrollArea);

    createData();

    loadProperties();

}

favorites::~favorites()
{
    delete ui;
}
stack<Property> favorites::getfavorites() {

    stack<Property> localStack;

    const auto& favVec = User::getInstance()->getFavorites();

    for (auto it = favVec.rbegin(); it != favVec.rend(); ++it) {
        localStack.push(*it);
    }
    return localStack;
}
void favorites::loadProperties()
{

    QLayoutItem *child;
    while ((child = scrollLayout->takeAt(0)) != nullptr) {
        delete child->widget();
        delete child;
    }


    for (PropertyCard *card : propertyCards) {
        QFrame *cardFrame = new QFrame;
        cardFrame->setStyleSheet(
            "QFrame {"
            "   border: 1px solid #ccc;"
            "   border-radius: 10px;"
            "   padding: 5px;"
            "   margin: 0px;"
            "}"

            );

        QVBoxLayout *frameLayout = new QVBoxLayout(cardFrame);

        frameLayout->addWidget(card);
        scrollLayout->addWidget(cardFrame);

        // scrollWidget->setStyleSheet("background-color: red;");
        // scrollArea->setStyleSheet("background-color: blue;");
        // cardFrame->setStyleSheet("background-color: green;");
        scrollWidget->setContentsMargins(0, 0, 0, 0);
    }

    // scrollLayout->addStretch();
    scrollWidget->adjustSize();
}



void favorites::createData()
{
    Admin admin;
    stack<Property> props=getfavorites();
    qDebug()<<props.size()<<"size favoritestack";
    while(!props.empty()){
        PropertyCard *card=new PropertyCard;
        QString features=NULL;
        if(props.top().hasGarage())
        {features="🚗Garage";}
        if(props.top().hasGarden())
        {features +=" 🌳Garden";}
        if(props.top().hasPool())
        {features +="  🏊Pool";}

        QString address=QString::fromStdString(props.top().getGovernment())+" , "+QString::fromStdString(props.top().getRegion())+" , "+QString::fromStdString(props.top().getStreetNo());


        card->setPropertyData(props.top().getID(),QString::fromStdString(props.top().getPropertyType()),QString::number(props.top().getPrice()),QString::number(props.top().getRoomsNo()),address,QString::fromStdString(props.top().getDescription())
                              ,QString::number(props.top().getBathroomsNo()),QString::number(props.top().getArea()),QString::number(props.top().getSquareFootage()),QString::fromStdString(props.top().getPurpose()),features,QPixmap(QString::fromStdString(props.top().getImagePath()))
                              ,QDateTime::fromSecsSinceEpoch(props.top().getApprovalDateTime()));
        propertyCards.append(card);
        props.pop();
    }




}

void favorites::on_homePushButton_clicked()
{
    emit requesttoGoBack();
}

