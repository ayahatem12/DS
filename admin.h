#pragma once

#include <string>
#include <queue>
#include <map>
#include "Property.h"
#include <stack>
#include <unordered_map>
#include "filemanager.h"
using namespace std;

class Admin {
private:
    string username;
    string password;

public:

    Admin();
    Admin(const string& uname, const string& pass);

    //int  getPendingCount();

    string getUsername() const;
    string getPassword() const;

    void setUsername(const string& uname);
    void setPassword(const string& pass);
    //void setPendingQueue(const queue<Property>& prop);

    bool login(const string& uname, const string& pass) const;
    void deleteProperty(map<int, Property>& properties, int propertyId);
    void editProperty(int propertyId);

};
