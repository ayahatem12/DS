#ifndef USER_H
#define USER_H


#pragma once
#include <iostream>
#include <vector>
#include"Property.h"
#include<unordered_map>
#include<map>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include <QFile>
#include"Admin.h"
#include"admindash.h"
#include "propertymanager.h"
using namespace std;

class User {
private:
    static int userID;
    string username;
    string password;
    string email;
    string phoneNumber;
    stack<Property> fav_properties;
    vector<Property> my_properties;
    static User* instance;
    // User& operator=(const User&) = delete;


public:
    static unordered_map<string ,User > allUsers;
    // Default constructor
    User();


    User(string uname, string pwd, string mail, string phone, vector<Property> my_properties = {});

    // Setters
    // void setUserID(const string& id);
    void setUsername(const string& uname);
    void setPassword(const  string& pwd);
    void setFullName( const string& name);
    void setEmail( const string& mail);
    void setPhoneNumber( const string& phone);
    void setInstance( User* i);
    void setFavorites(Property& prop);
    // Getters
    int getUserID() ;
    string getUsername()const ;
    string getPassword()const ;
    string getFullName()const ;
    string getEmail()const ;
    string getPhoneNumber()const ;
    vector<string> getPropertyIDs()const ;
    static  unordered_map<string,User>& getAllUsers();
    static User* getInstance();
    stack<Property> getFavorites();

    // Methods
    int login( const string& uname, const string& pwd) ;
    // static void User::addUser(const User& newUser);
    void addFavorite_Property(const Property& property);
    void addlisted_property(const Property& property);
    void updateProfile(const string& newUsername, const string& newPassword);

    void showProfile() const;
    static void loadAllUsersFromFile(const QString& filename);
    static void saveAllUsersToFile(const QString& filename);
    QJsonObject toJson() const;
    static User fromJson(const QJsonObject& obj);

    // vector<Property>searchByPurpose(QString purpose,Admindash& adminn);



    vector<Property> search(const QString& add,const QString& purpose, const QString& type,int beds, int baths, int minPrice, int maxPrice, Admin& admin);
    //PropertyManager& props = PropertyManager::getInstance();
PropertyManager* props;
};
#endif // USER_H
