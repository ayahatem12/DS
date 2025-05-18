
#include "User.h"
#include "Property.h"
#include <fstream>
#include <QJsonObject>
#include <QJsonArray>
#include <QFile>
#include <QJsonDocument>
#include"admin.h"

int User::userID = 0;
unordered_map<string, User> User::allUsers;
User* User::instance=nullptr;
Admin admin;

User::User() : username(""), password(""), email(""), phoneNumber(""), my_properties({}) ,props(&PropertyManager::getInstance())  {
    userID++;
}

User::User(string uname, string pwd, string mail, string phone, vector<Property> my_properties)
    : username(uname), password(pwd), email(mail), phoneNumber(phone), my_properties(my_properties) {
    userID++;
}

// Setters
void User::setUsername(const string& uname) { username = uname; }
void User::setPassword(const string& pwd) { password = pwd; }
void User::setEmail(const string& mail) { email = mail; }
void User::setPhoneNumber(const string& phone) { phoneNumber = phone; }
void User::setInstance(User* i){ instance=i;}



// Getters
string User::getUsername()const { return username; }
string User::getPassword()const { return password; }
string User::getEmail()const { return email; }
string User::getPhoneNumber()const { return phoneNumber; }
int User::getUserID() { return userID; }
User* User::getInstance(){return instance;}
vector<Property> User::getFavorites(){return fav_properties;}

unordered_map<string, User>& User::getAllUsers() { return allUsers; }

int User::login(const std::string& email, const std::string& pwd) {

    if (email == "Admin@gmail.com" && pwd == "admin1234") {
        return 0;
    }

    auto it = allUsers.find(email);
    if (it != allUsers.end() && it->second.getPassword() == pwd) {
        instance = &it->second;
        return 1;
    }
    return -1;
}
void User::loadAllUsersFromFile(const QString& filename) {
    QFile f(filename);
    if (!f.open(QIODevice::ReadOnly)) return;
    auto doc = QJsonDocument::fromJson(f.readAll());
    f.close();
    if (!doc.isArray()) return;

    allUsers.clear();
    for (auto val : doc.array()) {
        User u = fromJson(val.toObject());
        allUsers[u.getEmail()] = u;
    }
}
void User::saveAllUsersToFile(const QString& filename) {
    QJsonArray arr;
    for (auto& [_, u] : allUsers)
        arr.append(u.toJson());
    QFile f(filename);
    if (!f.open(QIODevice::WriteOnly)) {
        qWarning() << "Cannot write users file:" << f.errorString();
        return;
    }
    f.write(QJsonDocument(arr).toJson());
}


// Add properties to user
void User::addFavorite_Property(const Property& property) {
    fav_properties.push_back(property);
}

void User::addlisted_property(const Property& property) {
    my_properties.push_back(property);
}

void User::updateProfile(const string& newUsername, const string& newPassword) {
    username = newUsername;
    password = newPassword;
}

void User::showProfile() const {
    cout << "User ID: " << userID << endl;
    cout << "Username: " << username << endl;
    cout << "Email: " << email << endl;
    cout << "Phone Number: " << phoneNumber << endl;
}

QJsonObject User::toJson() const {
    QJsonObject obj;
    obj["username"] = QString::fromStdString(username);
    obj["password"] = QString::fromStdString(password);
    obj["email"]    = QString::fromStdString(email);
    obj["phone"]    = QString::fromStdString(phoneNumber);


    QJsonArray listedArray;
    for (const auto& p : my_properties)
        listedArray.append(p.toJson());
    obj["properties"] = listedArray;


    QJsonArray favArray;
    for (const auto& p : fav_properties)
        favArray.append(p.toJson());
    obj["favorites"] = favArray;

    return obj;
}

// Create user from JSON
User User::fromJson(const QJsonObject& obj) {

    User u(
        obj["username"].toString().toStdString(),
        obj["password"].toString().toStdString(),
        obj["email"].toString().toStdString(),
        obj["phone"].toString().toStdString(),
        // my_properties
        [&]() {
            vector<Property> v;
            for (auto val : obj["properties"].toArray())
                v.push_back(Property::fromJson(val.toObject()));
            return v;
        }()
        );

    for (auto val : obj["favorites"].toArray())
        u.fav_properties.push_back(Property::fromJson(val.toObject()));

    return u;
}


vector<Property> User::search(const QString& add,const QString& purpose, const QString& type,int beds, int baths,int minPrice, int maxPrice, Admin& admin)
{
    vector<Property> sameType;

    auto& properties =props->getAllProperties();
    qDebug()<<props->getAllProperties().size()<<"size of all properties........";

    for (auto i = properties.begin(); i != properties.end(); ++i) {
        bool addCheck=(add.isEmpty())||(i->second.getAddress() == add.toStdString());

        bool typeCheck = (type=="Type" )||
                         (i->second.getPropertyType() == type.toStdString());


        bool purposeCheck = (purpose=="Purpose") ||
                            (i->second.getPurpose() == purpose.toStdString()) ||
                            (purpose.toStdString() == "Buy" && i->second.getPurpose() == "Sell");


        bool bedsCheck = (beds == -2) ||
                         (beds >= 0 && i->second.getRoomsNo() == beds) ||
                         (beds == -1 && i->second.getRoomsNo() >= 5);

        bool bathsCheck = (baths == -2) ||
                          (baths >= 0 && i->second.getBathroomsNo() == baths) ||
                          (baths == -1 && i->second.getBathroomsNo() >= 4);

        bool priceCheck = (minPrice == 0 && maxPrice == 0) ||
                          (i->second.getPrice() >= minPrice &&
                           i->second.getPrice() <= maxPrice);

        if (addCheck&&typeCheck && purposeCheck && bedsCheck && bathsCheck && priceCheck) {
            sameType.push_back(i->second);
        }
    }
    return sameType;
}
bool User::isFavorited(int propertyID) const {
    return std::any_of(
        fav_properties.begin(), fav_properties.end(),
        [propertyID](const Property& p){
            return p.getID() == propertyID;
        }
        );
}

