#pragma once
#include <iostream>
#include <string>
#include <ctime>
#include <QString>
#include <QJsonObject>
#include <QJsonArray>
#include <map>

#define ll long long
using namespace std;

class Property
{
public:
    struct Address
    {
        string government, region, streetNo;
    };

private:
    bool garden, pool, garage;
    int square_footage, area, RoomsNo, BathroomsNo, price;
    static int PropertyID;
    int propID;
    string PayMethod, PropertyDescription, PropertyType, purpose;
    Address add;
    bool highlighted;
    time_t approvalDate;
    string imagePath;
    string Ownergmail;



public:
    Property(); // Default constructor
    Property( Address add, int square_footage, int area, int RoomsNo, int BathroomsNo, int price, string PayMethod, string description, string type, bool garage, bool garden, bool pool, string purpose);

    // Setter functions
    void setAddress(string government, string region, string streetNo);
    void setSquareFootage(int square_footage);
    void setArea(int area);
    void setRoomsNo(int RoomsNo);
    void setBathroomsNo(int Bathrooms);
    void setPrice(int price);
    void setPayMethod(string PayMethod);
    void setDescription(string Description);
    void setPropertyType(string type);
    void setGarden(bool garden);
    void setPool(bool pool);
    void setGarage(bool garage);
    void setHighlight(bool highlight);
    void setImagePath(const string& path);
    void setPurpose(  string purpose);
    void setOwnergmail(const string& Ownergmail);

    time_t getApprovalDateTime()const;
    string getApprovalDate() const ;
    void setApprovalDate(time_t date) ;
    QString getApprovalTimeFormatted() const;
    // Getter functions
    int getID() const;
    string getAddress() const;
    int getSquareFootage() const;
    int getArea() const;
    int getRoomsNo() const;
    int getBathroomsNo() const;
    int getPrice() const;
    string getPayMethod() const;
    string getDescription() const;
    string getPropertyType() const;
    bool hasGarden() const;
    bool hasPool() const;
    bool hasGarage() const;
    bool IsHighlighted()const;

    string getGovernment() const;
    string getRegion() const;
    string getStreetNo() const;
    string getImagePath() const;
    string getPurpose() const;
    string getOwnergmail()const;

    void DisplayProperty(string id);
    void EditProperty(string id);
    void CompareProperties(string FirstID, string SecondID, string third = "default", string forth = "default");
    void update(string id);
    QJsonObject toJson() const;
    static Property fromJson(const QJsonObject& obj);
};
