#ifndef FILEMANAGER_H
#define FILEMANAGER_H
#include <QString>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include <QFile>
#include <queue>
#include <stack>
#include <unordered_map>
#include "Property.h"
#include "propertymanager.h"
using namespace std;
class FileManager
{
public:
    static FileManager& getInstance();
    void savePendingProperties(const queue<Property>& properties);
    void loadPendingProperties(queue<Property>& properties);
    void saveApprovedProperties(const stack<Property>& properties);
    void loadApprovedProperties(stack<Property>& properties);
    void saveHighlightedProperties(const stack<Property>& properties);
    void loadHighlightedProperties(stack<Property>& properties);
    void saveAllProperties(const unordered_map<int, Property>& properties, const QString& filename = "all_properties.json");
    void loadAllProperties(unordered_map<int, Property>& properties, const QString& filename = "all_properties.json");
    void savePropertyImage(const Property& property, const QString& destinationDir);
    void loadPropertyImage(Property& property, const QString& imageDir);

private:

    FileManager() = default;

    PropertyManager& props= PropertyManager::getInstance();
    QJsonObject propertyToJson(const Property& property);
    Property jsonToProperty(const QJsonObject& json);
};

#endif
