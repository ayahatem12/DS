#include "Property.h"
#include <sstream>
#include <ctime>
#include <string>
#include <iomanip>



int Property::PropertyID = 0;
Property::Property()
    : square_footage(0), area(0), RoomsNo(0), BathroomsNo(0), price(0),
    garden(false), pool(false), garage(false),
    PayMethod("Not specified"), PropertyType("Not specified"),  approvalDate(0), highlighted(false), imagePath(""),  purpose("Not specified")
{
    add.government = "Unknown";
    add.region = "Unknown";
    add.streetNo = "Unknown";
    this->propID = PropertyID++;
}


Property::Property( Address add, int square_footage, int area, int RoomsNo,
                   int BathroomsNo, int price, string PayMethod, string description,
                   string type, bool garage, bool garden, bool pool, string purpose)
    : add(add), square_footage(square_footage), area(area), RoomsNo(RoomsNo),
    BathroomsNo(BathroomsNo), price(price), PayMethod(PayMethod),
    PropertyDescription(description), PropertyType(type), garden(garden),
    pool(pool), garage(garage), approvalDate(0) , highlighted(false), imagePath(""), purpose(purpose)

{
    this->PropertyID = PropertyID++;
}


void Property::setAddress(string government, string region, string streetNo) {
    add.government = government;
    add.region = region;
    add.streetNo = streetNo;
}

void Property::setSquareFootage(int square_footage) { this->square_footage = square_footage; }
void Property::setArea(int area) { this->area = area; }
void Property::setRoomsNo(int RoomsNo) { this->RoomsNo = RoomsNo; }
void Property::setBathroomsNo(int Bathrooms) { this->BathroomsNo = Bathrooms; }
void Property::setPrice(int price) { this->price = price; }
void Property::setPayMethod(string PayMethod) { this->PayMethod = PayMethod; }
void Property::setDescription(string Description) { this->PropertyDescription = Description; }
void Property::setPropertyType(string type) { this->PropertyType = type; }
void Property::setGarden(bool garden) { this->garden = garden; }
void Property::setPool(bool pool) { this->pool = pool; }
void Property::setGarage(bool garage) { this->garage = garage; }
void Property::setApprovalDate(time_t date) { approvalDate = date; }
void Property::setHighlight(bool highlight){this->highlighted=highlight;}
void Property::setPurpose(string purpose) { this->purpose = purpose; }
void Property::setImagePath(const string& path) {
    imagePath = path;
}

void Property::setOwnergmail(const string& Ownergmail) {
    this->  Ownergmail = Ownergmail;
}

string Property::getApprovalDate() const {
    if (approvalDate == 0) return "Not approved yet";
    tm* tm = localtime(&approvalDate);
    char buffer[80];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", tm);
    return buffer;
}
time_t Property::getApprovalDateTime() const { return approvalDate; }
// Getter function implementations
string Property::getAddress() const {
    return add.government + " " + add.region + " " + add.streetNo;
}
QString Property::getApprovalTimeFormatted() const {
    if (approvalDate == 0) return "Pending approval";

    std::tm tm;
    localtime_s(&tm, &approvalDate);
    char buffer[80];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", &tm);
    return QString(buffer);  // Directly return QString
}
int Property::getSquareFootage() const { return square_footage; }
int Property::getArea() const { return area; }
int Property::getRoomsNo() const { return RoomsNo; }
int Property::getBathroomsNo() const { return BathroomsNo; }
int Property::getPrice() const { return price; }
int Property::getID()const{return propID;}
string Property::getPayMethod() const { return PayMethod; }
string Property::getDescription() const { return PropertyDescription; }
string Property::getPropertyType() const { return PropertyType; }
string Property::getPurpose() const { return purpose; }
bool Property::hasGarden() const { return garden; }
bool Property::hasPool() const { return pool; }
bool Property::hasGarage() const { return garage; }
bool Property::IsHighlighted()const{return highlighted;}

string Property::getGovernment() const { return add.government; }
string Property::getRegion() const { return add.region; }
string Property::getStreetNo() const { return add.streetNo; }
//Address Property::getAddress()const{return add;}

string Property::getImagePath() const {
    return imagePath;
}


void Property::CompareProperties(string FirstID, string SecondID, string third, string forth) {
    cout << "Comparing properties with IDs: " << FirstID << " and " << SecondID << endl;
    if (third != "default") cout << "Third property ID: " << third << endl;
    if (forth != "default") cout << "Fourth property ID: " << forth << endl;
}

void Property::update(string id) {
    cout << "Updating Property with ID: " << id << endl;
}

QJsonObject Property::toJson() const {

    QJsonObject obj;
    obj["area"] = area;
    obj["square_footage"] =square_footage;
    obj["rooms_no"] = RoomsNo;
    obj["bathrooms_no"] = BathroomsNo;
    obj["price"] =price;
    obj["description"] = QString::fromStdString(PropertyDescription);
    obj["property_type"] =QString::fromStdString(PropertyType);
    obj["pay_method"] = QString::fromStdString(PayMethod);
    obj["has_garden"] = garden;
    obj["has_pool"] =pool;
    obj["has_garage"] = garage;
    obj["ID"]=propID;
    obj["purpose"]= QString::fromStdString(purpose);
    if (approvalDate != 0) {
        std::tm tm;
        localtime_s(&tm, &approvalDate);
        char buffer[80];
        strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", &tm);
        obj["approval_time"] = QString(buffer);
    } else {
        obj["approval_time"] = "Not approved yet";
    }
    obj["image_path"] =QString::fromStdString(imagePath);

    // Address
    QJsonObject addr;
    addr["government"] = QString::fromStdString(add.government);
    addr["region"] =QString::fromStdString(add.region);
    addr["streetNo"] =QString::fromStdString(add.streetNo);
    obj["address"] = addr;


    return obj;
}


Property Property::fromJson(const QJsonObject& obj) {
    Property property;

    property.setArea(obj["area"].toInt());
    property.setSquareFootage(obj["square_footage"].toInt());
    property.setRoomsNo(obj["rooms_no"].toInt());
    property.setBathroomsNo(obj["bathrooms_no"].toInt());
    property.setPrice(obj["price"].toInt());
    property.setDescription(obj["description"].toString().toStdString());
    property.setPropertyType(obj["property_type"].toString().toStdString());
    property.setPayMethod(obj["pay_method"].toString().toStdString());
    property.setGarden(obj["has_garden"].toBool());
    property.setPool(obj["has_pool"].toBool());
    property.setGarage(obj["has_garage"].toBool());
    property.setHighlight(obj["is_highlighted"].toBool());
    property.setImagePath(obj["image_path"].toString().toStdString());
    property.setPurpose(obj["purpose"].toString().toStdString());

    if (obj.contains("ID") && obj["ID"].isDouble()) {
        property.propID = obj["ID"].toInt();
        // Update PropertyID to avoid future conflicts
       /* if (property.propID >= Property::PropertyID) {
            Property::PropertyID = property.propID + 1;
        }*/
    }

    if (obj["approval_time"].isString()) {
        QString dateStr = obj["approval_time"].toString();
        if (dateStr != "Not approved yet") {
            QDateTime dateTime = QDateTime::fromString(dateStr, "yyyy-MM-dd hh:mm:ss");
            if (dateTime.isValid()) {
                property.setApprovalDate(dateTime.toSecsSinceEpoch());
            }
        }
    } else if (obj["approval_time"].isDouble()) {

        property.approvalDate = static_cast<time_t>(obj["approval_time"].toInteger());
    }
    QJsonObject addressObj = obj["address"].toObject();
    property.setAddress(
        addressObj["government"].toString().toStdString(),
        addressObj["region"].toString().toStdString(),
        addressObj["streetNo"].toString().toStdString()
        );

    return property;
}

