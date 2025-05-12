#include "Admin.h"
#include "Property.h"
#include <QJsonObject>
#include <QJsonArray>
#include <QFile>
#include <QJsonDocument>
#include <iostream>
#include <qDebug>
#include <sstream>
#include <iomanip>
#include <unordered_map>
#include <map>
#include "filemanager.h"
#include <stack>
// Constructors
using namespace std;
Admin::Admin()
    : username("admin"), password("1234") {}

Admin::Admin(const string& uname, const string& pass)
    : username(uname), password(pass) {}

// Getters
string Admin::getUsername() const {
    return username;
}

string Admin::getPassword() const {
    return password;
}

void Admin::setUsername(const string& uname) {
    username = uname;
}

void Admin::setPassword(const string& pass) {
    password = pass;
}


bool Admin::login(const string& uname, const string& pass) const {
    return (uname == username && pass == password);
}
