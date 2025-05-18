
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QVBoxLayout>
#include <QLabel>
#include"admin.h"
#include"admindash.h"
#include"stack"
#include"property.h"
#include "compareproperties.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)



{
    ui->setupUi(this);
    // Set up scroll area
    scrollWidget = new QWidget;
    scrollLayout = new QVBoxLayout(scrollWidget);
    scrollArea = new QScrollArea;
    scrollArea->setWidgetResizable(true);
    scrollArea->setWidget(scrollWidget);
    ui->verticalLayout->addWidget(scrollArea);

    ui->listWidget->setParent(this); // Ensure it's a child of main window
    ui->listWidget->setWindowFlags(Qt::SubWindow);
    ui->listWidget->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->listWidget->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    ui->listWidget->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContents);
    ui->listWidget->setHidden(true);

    ui->minPrice->setPlaceholderText("Min.Price (EGP)");
    qDebug() << ui->minPrice->placeholderText();

    // Connect signals
    //  connect(ui->loadButton, &QPushButton::clicked, this, &MainWindow::loadProperties);
    // connect(ui->searchEdit, &QLineEdit::textChanged, this, &MainWindow::filterProperties);
    // connect(ui->searchAddress, &QLineEdit::textEdited, this, &MainWindow::search);

    connect(ui->listWidget, &QListWidget::itemClicked, this, [this](QListWidgetItem* item) {
        ui->searchAddress->setText(item->text());
        ui->listWidget->hide();  // Hide the list after selection
    });
    // Add this in MainWindow constructor
    ui->listWidget->setHidden(true);  // Start hidden
    ui->listWidget->setMinimumWidth(ui->searchAddress->width());

    // Create sample data
    createSampleData();

    loadProperties();

    // Set popup properties
    ui->bedBathPopup->setWindowFlags(Qt::Popup | Qt::FramelessWindowHint);
    ui->bedBathPopup->setAttribute(Qt::WA_ShowWithoutActivating);


    // Connect combo box
    connect(ui->bedBathCombo, &QComboBox::activated, [this]() {
        QPoint pos = ui->bedBathCombo->mapToGlobal(QPoint(0, ui->bedBathCombo->height()));
        ui->bedBathPopup->move(pos);
        ui->bedBathPopup->show();
    });

connect(ui->comparePropertyButton, &QPushButton::clicked, this, &MainWindow::onComparePropertyClicked);

    // Add bedroom radio buttons to group
    bedGroup->addButton(ui->radioStudio);
    bedGroup->addButton(ui->radioBed1);
    bedGroup->addButton(ui->radioBed2);
    bedGroup->addButton(ui->radioBed3);
    bedGroup->addButton(ui->radioBed4);
    bedGroup->addButton(ui->radioBed5);
    bedGroup->addButton(ui->radioBed5p);
    // ... add all bedroom radios

    // Add bathroom radio buttons to group
    bathGroup->addButton(ui->radioBath1);
    bathGroup->addButton(ui->radioBath2);
    bathGroup->addButton(ui->radioBath3);
    bathGroup->addButton(ui->radioBath4);
    bathGroup->addButton(ui->radioBath4p);

    ui->pricePopup->setWindowFlags(Qt::Popup | Qt::FramelessWindowHint);
    ui->pricePopup->setAttribute(Qt::WA_ShowWithoutActivating);

    // Connect combo box
    connect(ui->priceCombo, &QComboBox::activated, [this]() {
        QPoint pos = ui->priceCombo->mapToGlobal(QPoint(0, ui->priceCombo->height()));
        ui->pricePopup->move(pos);
        ui->pricePopup->show();
    });

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::createSampleData()
{
    Admin admin;

    while(!props.getHighlightedprops().empty()){
        PropertyCard *card=new PropertyCard;
        QString features=NULL;
        if(props.getHighlightedprops().top().hasGarage())
        {features="🚗Garage";}
        if(props.getHighlightedprops().top().hasGarden())
        {features +=" 🌳Garden";}
        if(props.getHighlightedprops().top().hasPool())
        {features +="  🏊Pool";}

        QString address=QString::fromStdString(props.getHighlightedprops().top().getGovernment())+" , "+QString::fromStdString(props.getHighlightedprops().top().getRegion())+" , "+QString::fromStdString(props.getHighlightedprops().top().getStreetNo());


        card->setPropertyData(props.getHighlightedprops().top().getID(),QString::fromStdString(props.getHighlightedprops().top().getPropertyType()),QString::number(props.getHighlightedprops().top().getPrice()),QString::number(props.getHighlightedprops().top().getRoomsNo()),address,QString::fromStdString(props.getHighlightedprops().top().getDescription())
                              ,QString::number(props.getHighlightedprops().top().getBathroomsNo()),QString::number(props.getHighlightedprops().top().getArea()),QString::number(props.getHighlightedprops().top().getSquareFootage()),QString::fromStdString(props.getHighlightedprops().top().getPurpose()),features,QPixmap(QString::fromStdString(props.getHighlightedprops().top().getImagePath()))
                              ,QDateTime::fromSecsSinceEpoch(props.getHighlightedprops().top().getApprovalDateTime()));
        propertyCards.append(card);
        props.getHighlightedprops().pop();
    }




}




void MainWindow::loadProperties()
{
    // Clear existing cards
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
            "}"

            );


        QVBoxLayout *frameLayout = new QVBoxLayout(cardFrame);
        frameLayout->addWidget(card);
        scrollLayout->addWidget(cardFrame);
    }

    scrollLayout->addStretch();
    scrollWidget->adjustSize();
}

void MainWindow::search(const QString& prefix) {
    ui->listWidget->clear();

    // Early return if search string is empty
    if (prefix.isEmpty()) {
        ui->listWidget->hide();
        return;
    }

    vector<string> matches;
    set<string> tmpAllAddress = props.getALLAddress();
    string prf = prefix.toStdString();

    // Convert search prefix to lowercase
    std::transform(prf.begin(), prf.end(), prf.begin(), ::tolower);

    for(auto it = tmpAllAddress.begin(); it != tmpAllAddress.end(); ++it) {
        string lowerAddress = *it;
        // Convert address to lowercase for comparison
        std::transform(lowerAddress.begin(), lowerAddress.end(), lowerAddress.begin(), ::tolower);

        if(lowerAddress.find(prf) != string::npos) {
            matches.push_back(*it); // Store original string
        }
    }

    // Add all items at once
    for(const auto& match : matches) {
        QListWidgetItem* item = new QListWidgetItem(QString::fromStdString(match));
        ui->listWidget->addItem(item);
    }

    // Set stylesheet
    ui->listWidget->setStyleSheet(R"(
        QListWidget {
            background-color: white;
            border: 1px solid #ccc;
            border-radius: 4px;
            padding: 4px;
            color: white;
            show-decoration-selected: 1;
        }
        QListWidget::item {
            padding: 4px;
            background-color:rgb(0, 0, 127);
            margin: 4px 0;
         border-radius: 5px;
        }
        QListWidget::item:hover {
            background-color: rgb(130, 180, 240);
            }
    )");
    ui->listWidget->setCursor(Qt::PointingHandCursor);

    // Adjust size and visibility
    if(!matches.empty()) {
        // Calculate optimal size
        int rowHeight = ui->listWidget->sizeHintForRow(0);
        int visibleItems = std::min(5, static_cast<int>(matches.size()));
        int totalHeight = rowHeight * visibleItems + 2 * ui->listWidget->frameWidth();

        ui->listWidget->setFixedWidth(ui->searchAddress->width());
        ui->listWidget->setFixedHeight(totalHeight);
        ui->listWidget->setVerticalScrollBarPolicy(matches.size() > 5 ? Qt::ScrollBarAsNeeded : Qt::ScrollBarAsNeeded);

        // Position under search box
        QPoint pos = ui->searchAddress->mapToParent(QPoint(-20, ui->searchAddress->height()+60));
        ui->listWidget->move(pos);
        ui->listWidget->show();
    } else {
        ui->listWidget->hide();
    }
}




void MainWindow::filterData(){
    propertyCards.clear();
    if(tempMessageLabel!=nullptr){
        tempMessageLabel->hide();
    }


    QString minText = ui->minPrice->text();
    QString maxText = ui->maxPrice->text();


    bool minOk, maxOk;
    int minVal = minText.toInt(&minOk);
    int maxVal = maxText.toInt(&maxOk);



    QAbstractButton* selectedBedroom = bedGroup->checkedButton();
    int bedrooms=-2;

    if (selectedBedroom == ui->radioStudio) {
        bedrooms = 0; // or whatever value represents studio
    } else if (selectedBedroom == ui->radioBed1) {
        bedrooms = 1;
    }else if (selectedBedroom == ui->radioBed2) {
        bedrooms = 2;
    }else if (selectedBedroom == ui->radioBed3) {
        bedrooms = 3;
    }else if (selectedBedroom == ui->radioBed4) {
        bedrooms = 4;
    }else if (selectedBedroom == ui->radioBed5) {
        bedrooms = 5;
    }else if (selectedBedroom == ui->radioBed5p) {
        bedrooms = -1;
    }

    QAbstractButton* selectedBathroom = bathGroup->checkedButton();
    int bathrooms=-2;

    if (selectedBathroom == ui->radioBath1) {
        bathrooms = 1;
    } else if (selectedBathroom == ui->radioBath2) {
        bathrooms = 2;
    } else if (selectedBathroom == ui->radioBath3) {
        bathrooms = 3;
    } else if (selectedBathroom == ui->radioBath4) {
        bathrooms = 4;
    }
    else if (selectedBathroom == ui->radioBath4p) {
        bathrooms = -1;
    }



    filteredProperties = user.search(ui->searchAddress->text(),ui->buyCombo->currentText(),ui->typeCombo->currentText(),bedrooms,bathrooms,minVal,maxVal, admin);
    qDebug()<<filteredProperties.size();
    if(filteredProperties.empty()==true){
        showTempMessage("No found properties!");
    }


    for (auto it = filteredProperties.begin(); it != filteredProperties.end(); ++it) {

        PropertyCard *card=new PropertyCard;
        QString features;
        if(it->hasGarage())
        {features="🚗Garage";}
        if(it->hasGarden())
        {features +=" 🌳Garden";}
        if(it->hasPool())
        {features +="  🏊Pool";}

        QString address=QString::fromStdString(it->getGovernment())+" , "+QString::fromStdString(it->getRegion())+" , "+QString::fromStdString(it->getStreetNo());


        card->setPropertyData(it->getID(),QString::fromStdString(it->getPropertyType()),QString::number(it->getPrice()),QString::number(it->getRoomsNo()),address,QString::fromStdString(it->getDescription())
                              ,QString::number(it->getBathroomsNo()),QString::number(it->getArea()),QString::number(it->getSquareFootage()),QString::fromStdString(it->getPurpose()),features,QPixmap(QString::fromStdString(it->getImagePath())),QDateTime::fromSecsSinceEpoch(it->getApprovalDateTime()));
        propertyCards.append(card);
    }
    loadProperties();
    scrollWidget->update();


}



void MainWindow::on_profilePushButton_clicked() {
    QWidget* currentWindow = this;
    windowStack.push(currentWindow);
    this->hide();

    EditUser *editUserWindow=new EditUser;
    connect(editUserWindow, &EditUser::requestGoBack, this, [=]() {
        editUserWindow->close();
        if (!windowStack.empty()) {
            QWidget* previous = windowStack.top();
            windowStack.pop();
            previous->show();
        }
    });

    editUserWindow->show();
}



void MainWindow::on_homePushButton_clicked()
{

        // if (secondWindow) {
        //     secondWindow->disconnect();
        //     secondWindow->deleteLater(); //Clean up previous instance
        // }

    // // Create new window
    // secondWindow = new MainWindow2(this);
    // secondWindow->setAttribute(Qt::WA_DeleteOnClose);

    // // Connect AFTER creation
    // connect(secondWindow, &MainWindow2::destroyed,
    //         this, &SignLog::show);

    // secondWindow->show();
    // this->hide();
}

void MainWindow::on_findButton_clicked()
{
    filterData();
}



void MainWindow::on_adddPropertyButton_clicked() {
    QWidget* currentWindow = this;
    windowStack.push(currentWindow);
    this->hide();

    addproperty* addWindow = new addproperty();
    connect(addWindow, &addproperty::requestGoBack, this, [=]() {
        addWindow->close();
        if (!windowStack.empty()) {
            QWidget* previous = windowStack.top();
            windowStack.pop();
            previous->show();
        }
    });

    addWindow->show();
}
void MainWindow::on_favoritePushButton_clicked(){
    QWidget* currentWindow = this;
    windowStack.push(currentWindow);
    this->hide();

    favorites *favoritesWindow=new favorites();
    connect(favoritesWindow, &favorites::requesttoGoBack,this,[=](){
        favoritesWindow->close();
        if (!windowStack.empty()) {
            QWidget* previous = windowStack.top();
            windowStack.pop();
            previous->show();
        }


    });
    favoritesWindow->show();
}

void MainWindow::onComparePropertyClicked() {
    if (!compareWindow) {
        compareWindow = new compareproperties(this);
    }
    compareWindow->show();
}


void MainWindow::on_searchAddress_textEdited(const QString &arg1) {
    search(arg1);
}

void MainWindow::showTempMessage(const QString& message)
{
    if (!tempMessageLabel) {
        tempMessageLabel = new QLabel(this);
        tempMessageLabel->setAlignment(Qt::AlignCenter);
        tempMessageLabel->setStyleSheet(
            "background: rgb(0, 0, 127);"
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

    // // Center the message at bottom of window
    tempMessageLabel->move(
        (width() - tempMessageLabel->width()) / 2,
        height() /2
        );

    tempMessageLabel->show();
    tempMessageLabel->raise();


}

// void MainWindow::on_favoritePushButton_clicked()
// {
//     if (favoritesWindow) {
//         favoritesWindow->disconnect();
//         favoritesWindow->deleteLater(); //Clean up previous instance
//     }

//     // Create new window
//     favoritesWindow = new favorites(this);
//     favoritesWindow->setAttribute(Qt::WA_DeleteOnClose);

//     // Connect AFTER creation
//     connect(favoritesWindow, &addproperty::destroyed,
//             this, &MainWindow::show);

//     favoritesWindow->show();
//     this->hide();
// }

