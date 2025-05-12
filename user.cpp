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
stack<Property> User::getFavorites(){return fav_properties;}

unordered_map<string, User>& User::getAllUsers() { return allUsers; }

int User::login(const string& email, const string& pwd) {
    if(email=="Admin@gmail.com" && pwd=="admin1234"){
        return 0;
    }
    if (allUsers.find(email) != allUsers.end() && allUsers[email].password == pwd) {
        setInstance( &allUsers[email]);
        return 1;
    }
    return -1;
}


// Add properties to user
void User::addFavorite_Property(const Property& property) {
    fav_properties.push(property);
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

// Convert user to JSON
QJsonObject User::toJson() const {
    QJsonObject obj;
    obj["username"] = QString::fromStdString(username);
    obj["password"] = QString::fromStdString(password);
    obj["email"] = QString::fromStdString(email);
    obj["phone"] = QString::fromStdString(phoneNumber);

    QJsonArray propertiesArray;
    for (const auto& property : my_properties) {
        propertiesArray.append(property.toJson()); // Assuming Property has a toJson method
    }

    obj["properties"] = propertiesArray; // Add properties to the JSON object
    return obj;
}

// Create user from JSON
User User::fromJson(const QJsonObject& obj) {
    QJsonArray propertiesArray = obj["properties"].toArray();
    vector<Property> properties;

    for (int i = 0; i < propertiesArray.size(); ++i) {
        properties.push_back(Property::fromJson(propertiesArray[i].toObject())); // Assuming Property has a fromJson method
    }

    return User(
        obj["username"].toString().toStdString(),
        obj["password"].toString().toStdString(),
        obj["email"].toString().toStdString(),
        obj["phone"].toString().toStdString(),
        properties
        );
}

// Save all users to file
void User::saveAllUsersToFile(const QString& filename) {
    QJsonArray userArray;
    for (const auto& pair : allUsers) {
        userArray.append(pair.second.toJson());
    }

    QJsonDocument doc(userArray);
    QFile file(filename);
    if (file.open(QIODevice::WriteOnly)) {
        file.write(doc.toJson());
        file.close();
    }
}

// Load all users from file
void User::loadAllUsersFromFile(const QString& filename) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly)) {
        return;
    }
    QByteArray data = file.readAll();
    file.close();

    QJsonDocument doc = QJsonDocument::fromJson(data);
    if (doc.isArray()) {
        QJsonArray arr = doc.array();
        for (const QJsonValue& val : arr) {
            if (val.isObject()) {
                User user = fromJson(val.toObject());
                allUsers[user.getEmail()] = user;

            }
        }
    }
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
