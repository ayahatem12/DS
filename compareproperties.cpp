#include "compareproperties.h"
#include "ui_compareproperties.h"
#include <QAbstractButton>
#include <QGroupBox>
#include <QListWidgetItem>
#include <QMessageBox>
#include <QPoint>
#include <QScrollBar>
#include <QStringList>
#include <algorithm>
#include <QStandardItemModel>

compareproperties::compareproperties(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::compareproperties),
    listWidget(new QListWidget(this))
{
    ui->setupUi(this);

    // Initialize with 2 properties shown by default
    ui->radioButton2->setChecked(true);
    showPropertyColumns(2);
    initializePropertyData();

    // Set up search list widget
    listWidget->setWindowFlags(Qt::SubWindow);
    listWidget->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    listWidget->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    listWidget->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContents);
    listWidget->setHidden(true);

    listWidget->setStyleSheet(R"(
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
    listWidget->setCursor(Qt::PointingHandCursor);

    connect(listWidget, &QListWidget::itemClicked, this, [this](QListWidgetItem* item) {
        ui->lineEdit->setText(item->text());
        listWidget->hide();
        showSelectedProperty(item->text());
    });
}

compareproperties::~compareproperties()
{
    delete ui;
}

void compareproperties::on_undoButton_clicked()
{
    emit returnToMainWindow();
    this->close();
}

void compareproperties::on_reset_clicked()
{
    ui->lineEdit->clear();
    ui->radioButton2->setChecked(true);
    resetPropertyDisplays();
    showPropertyColumns(2);
}

void compareproperties::on_radioButton2_clicked()
{
    showPropertyColumns(2);
}

void compareproperties::on_radioButton3_clicked()
{
    showPropertyColumns(3);
}

void compareproperties::on_radioButton4_clicked()
{
    showPropertyColumns(4);
}

void compareproperties::showPropertyColumns(int count)
{
    ui->groupBox->setVisible(false);
    ui->groupBox_2->setVisible(false);
    ui->groupBox_3->setVisible(false);
    ui->groupBox_4->setVisible(false);

    switch(count) {
    case 2:
        ui->groupBox->setVisible(true);
        ui->groupBox_2->setVisible(true);
        break;
    case 3:
        ui->groupBox->setVisible(true);
        ui->groupBox_2->setVisible(true);
        ui->groupBox_3->setVisible(true);
        break;
    case 4:
        ui->groupBox->setVisible(true);
        ui->groupBox_2->setVisible(true);
        ui->groupBox_3->setVisible(true);
        ui->groupBox_4->setVisible(true);
        break;
    }
}

void compareproperties::initializePropertyData()
{
    propertyData.clear();
    allAddresses.clear();
    const auto& allProps = propManager.getAllProperties();

    // Convert PropertyManager's properties to our display format
    for (const auto& [id, property] : allProps) {
        QString address = QString::fromStdString(property.getAddress());
        propertyData[address] = property;
        allAddresses.insert(address);
    }
}

std::string compareproperties::getFeaturesString(const Property& property) const
{
    std::string features;
    if (property.hasGarage()) features += "Garage, ";
    if (property.hasGarden()) features += "Garden, ";
    if (property.hasPool()) features += "Pool, ";

    // Remove trailing comma if any features exist
    if (!features.empty()) {
        features = features.substr(0, features.size() - 2);
    }

    return features;
}

/*void compareproperties::showSelectedProperty(const QString& address)
{
    const auto& allProps = propManager.getAllProperties();
    const Property* foundProp = nullptr;

    for (const auto& [id, property] : allProps) {
        if (QString::fromStdString(property.getAddress()) == address) {
            foundProp = &property;
            break;
        }
    }

    if (!foundProp) return;

    // Fill the UI directly from the found property
    if (ui->groupBox->isVisible() && ui->labelPrice1->text().isEmpty()) {
        fillPropertyData(1, *foundProp);
    }
    else if (ui->groupBox_2->isVisible() && ui->labelPrice2->text().isEmpty()) {
        fillPropertyData(2, *foundProp);
    }
    else if (ui->groupBox_3->isVisible() && ui->labelPrice3->text().isEmpty()) {
        fillPropertyData(3, *foundProp);
    }
    else if (ui->groupBox_4->isVisible() && ui->labelPrice4->text().isEmpty()) {
        fillPropertyData(4, *foundProp);
    }
    else {
        QMessageBox::information(this, "All Slots Full",
                                 "All property slots are full. Please reset or remove a property first.");
    }
}*/
void compareproperties::showSelectedProperty(const QString& address)
{
    if (!propertyData.contains(address)) {
        QMessageBox::warning(this, "Error", "Property not found!");
        return;
    }

    const Property& property = propertyData[address];

    // Fill the UI directly from the found property
    if (ui->groupBox->isVisible() && ui->labelPrice1->text().isEmpty()) {
        fillPropertyData(1, property);
    }
    else if (ui->groupBox_2->isVisible() && ui->labelPrice2->text().isEmpty()) {
        fillPropertyData(2, property);
    }
    else if (ui->groupBox_3->isVisible() && ui->labelPrice3->text().isEmpty()) {
        fillPropertyData(3, property);
    }
    else if (ui->groupBox_4->isVisible() && ui->labelPrice4->text().isEmpty()) {
        fillPropertyData(4, property);
    }
    else {
        QMessageBox::information(this, "All Slots Full",
                                 "All property slots are full. Please reset or remove a property first.");
    }
}

/*void compareproperties::fillPropertyData(int column, const Property& property)
{
    std::string features = getFeaturesString(property);

    switch(column) {
    case 1:
        ui->groupBox->setTitle(QString::fromStdString(property.getAddress()));
        ui->labelPrice1->setText(QString::number(property.getPrice()));
        ui->labelArea1->setText(QString::number(property.getArea()));
        ui->labelBedrooms1->setText(QString::number(property.getRoomsNo()));
        ui->labelBathrooms1->setText(QString::number(property.getBathroomsNo()));
        ui->labelType1->setText(QString::fromStdString(property.getPropertyType()));
        ui->labelFeatures1->setText(QString::fromStdString(features));
        break;
    case 2:
        ui->groupBox_2->setTitle(QString::fromStdString(property.getAddress()));
        ui->labelPrice2->setText(QString::number(property.getPrice()));
        ui->labelArea2->setText(QString::number(property.getArea()));
        ui->labelBedrooms2->setText(QString::number(property.getRoomsNo()));
        ui->labelBathrooms2->setText(QString::number(property.getBathroomsNo()));
        ui->labelType2->setText(QString::fromStdString(property.getPropertyType()));
        ui->labelFeatures2->setText(QString::fromStdString(features));
        break;
    case 3:
        ui->groupBox_3->setTitle(QString::fromStdString(property.getAddress()));
        ui->labelPrice3->setText(QString::number(property.getPrice()));
        ui->labelArea3->setText(QString::number(property.getArea()));
        ui->labelBedrooms3->setText(QString::number(property.getRoomsNo()));
        ui->labelBathrooms3->setText(QString::number(property.getBathroomsNo()));
        ui->labelType3->setText(QString::fromStdString(property.getPropertyType()));
        ui->labelFeatures3->setText(QString::fromStdString(features));
        break;
    case 4:
        ui->groupBox_4->setTitle(QString::fromStdString(property.getAddress()));
        ui->labelPrice4->setText(QString::number(property.getPrice()));
        ui->labelArea4->setText(QString::number(property.getArea()));
        ui->labelBedrooms4->setText(QString::number(property.getRoomsNo()));
        ui->labelBathrooms4->setText(QString::number(property.getBathroomsNo()));
        ui->labelType4->setText(QString::fromStdString(property.getPropertyType()));
        ui->labelFeatures4->setText(QString::fromStdString(features));
        break;
    }
}
*/
void compareproperties::fillPropertyData(int column, const Property& property)
{
    QString address = QString::fromStdString(property.getAddress());
    QString price = QString::number(property.getPrice()) + " EGP";
    QString area = QString::number(property.getArea()) + " sqm";
    QString bedrooms = QString::number(property.getRoomsNo());
    QString bathrooms = QString::number(property.getBathroomsNo());
    QString type = QString::fromStdString(property.getPropertyType());

    // Format features string
    QString features;
    if (property.hasGarage()) features += "Garage, ";
    if (property.hasGarden()) features += "Garden, ";
    if (property.hasPool()) features += "Pool";
    if (features.endsWith(", ")) features.chop(2); // Remove trailing comma

    switch(column) {
    case 1:
        ui->groupBox->setTitle("");
        ui->labelAddress1->setText(address);
        ui->labelPrice1->setText(price);
        ui->labelArea1->setText(area);
        ui->labelBedrooms1->setText(bedrooms);
        ui->labelBathrooms1->setText(bathrooms);
        ui->labelType1->setText(type);
        break;

    case 2:
        ui->groupBox_2->setTitle("");
        ui->labelAddress2->setText(address);
        ui->labelPrice2->setText(price);
        ui->labelArea2->setText(area);
        ui->labelBedrooms2->setText(bedrooms);
        ui->labelBathrooms2->setText(bathrooms);
        ui->labelType2->setText(type);
        break;

    case 3:
        ui->groupBox_3->setTitle("");
        ui->labelAddress3->setText(address);
        ui->labelPrice3->setText(price);
        ui->labelArea3->setText(area);
        ui->labelBedrooms3->setText(bedrooms);
        ui->labelBathrooms3->setText(bathrooms);
        ui->labelType3->setText(type);
        break;

    case 4:
        ui->groupBox_4->setTitle("");
           ui->labelAddress4->setText(address);
        ui->labelPrice4->setText(price);
        ui->labelArea4->setText(area);
        ui->labelBedrooms4->setText(bedrooms);
        ui->labelBathrooms4->setText(bathrooms);
        ui->labelType4->setText(type);
        break;
    }
}
void compareproperties::resetPropertyDisplays()
{
    ui->groupBox->setTitle("");
    ui->labelPrice1->clear();
    ui->labelArea1->clear();
    ui->labelBedrooms1->clear();
    ui->labelBathrooms1->clear();
    ui->labelType1->clear();

    ui->groupBox_2->setTitle("");
    ui->labelPrice2->clear();
    ui->labelArea2->clear();
    ui->labelBedrooms2->clear();
    ui->labelBathrooms2->clear();
    ui->labelType2->clear();

    ui->groupBox_3->setTitle("");
    ui->labelPrice3->clear();
    ui->labelArea3->clear();
    ui->labelBedrooms3->clear();
    ui->labelBathrooms3->clear();
    ui->labelType3->clear();


    ui->groupBox_4->setTitle("");
    ui->labelPrice4->clear();
    ui->labelArea4->clear();
    ui->labelBedrooms4->clear();
    ui->labelBathrooms4->clear();
    ui->labelType4->clear();

}

void compareproperties::search(const QString& prefix)
{
    listWidget->clear();

    if (prefix.isEmpty()) {
        listWidget->hide();
        return;
    }

    QStringList matches;
    QString prf = prefix.toLower();

    foreach (const QString &address, allAddresses) {
        if (address.toLower().contains(prf)) {
            matches.append(address);
        }
    }

    foreach (const QString &match, matches) {
        QListWidgetItem* item = new QListWidgetItem(match);
        listWidget->addItem(item);
    }

    if(!matches.empty()) {
        int rowHeight = listWidget->sizeHintForRow(0);
        int visibleItems = std::min(5, static_cast<int>(matches.size()));
        int totalHeight = rowHeight * visibleItems + 2 * listWidget->frameWidth();

        listWidget->setFixedWidth(ui->lineEdit->width());
        listWidget->setFixedHeight(totalHeight);
        listWidget->setVerticalScrollBarPolicy(matches.size() > 5 ? Qt::ScrollBarAsNeeded : Qt::ScrollBarAlwaysOff);

        QPoint pos = ui->lineEdit->mapToParent(QPoint(0, ui->lineEdit->height()));
        listWidget->move(pos);
        listWidget->show();
    } else {
        listWidget->hide();
    }
}
void compareproperties::on_lineEdit_textEdited(const QString &text)
{
    search(text);
}

void compareproperties::on_display_clicked()
{
    QString address = ui->lineEdit->text().trimmed();

    if (!address.isEmpty()) {
        if (propertyData.contains(address)) {
            showSelectedProperty(address);
        }
        else {
            QMessageBox::warning(this, "Not Found", "Property address not found in database.");
        }
    }
    else {
        QMessageBox::warning(this, "Empty Field", "Please enter a property address.");
    }
}
// In compareproperties.cpp add:
