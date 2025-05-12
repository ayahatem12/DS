#include "FileManager.h"
#include <QDebug>
#include < QFileInfo>
#include <QDir>
FileManager& FileManager::getInstance() {
    static FileManager instance;
    return instance;
}

void FileManager::savePendingProperties(const std::queue<Property>& properties)
{
    QJsonArray arr;
    auto tempQueue = properties;

    while (!tempQueue.empty()) {
        arr.append(tempQueue.front().toJson());
        tempQueue.pop();
    }

    QFile file("pending_properties.json");
    if (!file.open(QIODevice::WriteOnly)) {
        qWarning() << "Failed to open pending properties file:" << file.errorString();
        return;
    }

    file.write(QJsonDocument(arr).toJson());
    file.close();
    qDebug() << "Saved" << arr.size() << "pending properties";
}

void FileManager::saveApprovedProperties(const std::stack<Property>& properties)
{
    if (properties.empty()) {
        qDebug() << "No approved properties to save";
        return;
    }

    QJsonArray arr;
    auto tempStack = properties;

    while (!tempStack.empty()) {
        arr.append(tempStack.top().toJson());
        tempStack.pop();
    }

    QFile file("approved_properties.json");
    if (!file.open(QIODevice::WriteOnly)) {
        qWarning() << "Failed to open approved properties file:" << file.errorString();
        return;
    }

    file.write(QJsonDocument(arr).toJson());
    file.close();
    qDebug() << "Saved" << arr.size() << "approved properties";
}

void FileManager::saveHighlightedProperties(const std::stack<Property>& properties)
{
    QJsonArray arr;
    auto tempStack = properties;

    while (!tempStack.empty()) {
        arr.append(tempStack.top().toJson());
        tempStack.pop();
    }

    QFile file("highlighted_properties.json");
    if (!file.open(QIODevice::WriteOnly)) {
        qWarning() << "Failed to open highlighted properties file:" << file.errorString();
        return;
    }

    file.write(QJsonDocument(arr).toJson());
    file.close();
    qDebug() << "Saved" << arr.size() << "highlighted properties";
}

void FileManager::saveAllProperties(const std::unordered_map<int, Property>& properties,
                                    const QString& filename)
{
    QJsonArray arr;

    for (const auto& [id, property] : properties) {
        arr.append(property.toJson());
    }

    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly)) {
        qWarning() << "Failed to open properties file:" << file.errorString();
        return;
    }

    file.write(QJsonDocument(arr).toJson());
    file.close();
    qDebug() << "Saved" << arr.size() << "properties to" << filename;
}

// Load implementations
void FileManager::loadPendingProperties(std::queue<Property>& properties)
{
    QFile file("pending_properties.json");
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "No pending properties file found";
        return;
    }

    QJsonArray arr = QJsonDocument::fromJson(file.readAll()).array();
    file.close();

    // Clear existing queue
    while (!properties.empty()) {
        properties.pop();
    }

    for (const QJsonValue& value : arr) {
        properties.push(Property::fromJson(value.toObject()));
    }

    qDebug() << "Loaded" << properties.size() << "pending properties";
}

void FileManager::loadApprovedProperties(std::stack<Property>& properties)
{
    QFile file("approved_properties.json");
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "No approved properties file found";
        return;
    }

    QJsonArray arr = QJsonDocument::fromJson(file.readAll()).array();
    file.close();

    // Clear existing stack
    while (!properties.empty()) {
        properties.pop();
    }


    std::vector<Property> tempVector;
    for (const QJsonValue& value : arr) {
        tempVector.push_back(Property::fromJson(value.toObject()));
    }


    for (auto it = tempVector.rbegin(); it != tempVector.rend(); ++it) {
        properties.push(*it);
    }

    qDebug() << "Loaded" << properties.size() << "approved properties";
}

void FileManager::loadHighlightedProperties(std::stack<Property>& properties)
{
    QFile file("highlighted_properties.json");
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "No highlighted properties file found";
        return;
    }

    QJsonArray arr = QJsonDocument::fromJson(file.readAll()).array();
    file.close();


    while (!properties.empty()) {
        properties.pop();
    }


    std::vector<Property> tempVector;
    for (const QJsonValue& value : arr) {
        tempVector.push_back(Property::fromJson(value.toObject()));
    }


    for (auto it = tempVector.rbegin(); it != tempVector.rend(); ++it) {
        properties.push(*it);
    }

    qDebug() << "Loaded" << properties.size() << "highlighted properties";
}

void FileManager::loadAllProperties(std::unordered_map<int, Property>& properties,
                                    const QString& filename)
{
    QFile file(filename);
    if (!file.exists()) {
        qDebug() << "Properties file doesn't exist";
        return;
    }

    if (!file.open(QIODevice::ReadOnly)) {
        qWarning() << "Failed to open properties file:" << file.errorString();
        return;
    }

    QJsonArray arr = QJsonDocument::fromJson(file.readAll()).array();
    file.close();

    properties.clear();
    int idCounter = 1;
    for (const QJsonValue& value : arr) {
        properties[idCounter++] = Property::fromJson(value.toObject());
    }

    qDebug() << "Loaded" << properties.size() << "properties from" << filename;
props.setAllAddress();
}


void FileManager::savePropertyImage(const Property& property, const QString& destinationDir)
{
    if (property.getImagePath().empty()) return;

    QFile sourceFile(QString::fromStdString(property.getImagePath()));
    if (!sourceFile.exists()) {
        qWarning() << "Source image file not found:" << property.getImagePath().c_str();
        return;
    }

    QFileInfo fileInfo(sourceFile);
    QString newPath = destinationDir + "/" + fileInfo.fileName();


    QDir().mkpath(destinationDir);

    if (sourceFile.copy(newPath)) {
        qDebug() << "Saved property image to:" << newPath;
    } else {
        qWarning() << "Failed to save property image:" << sourceFile.errorString();
    }
}

void FileManager::loadPropertyImage(Property& property, const QString& imageDir)
{
    if (property.getImagePath().empty()) return;

    QFileInfo fileInfo(QString::fromStdString(property.getImagePath()));
    QString sourcePath = imageDir + "/" + fileInfo.fileName();

    if (QFile::exists(sourcePath)) {
        property.setImagePath(sourcePath.toStdString());
        qDebug() << "Loaded property image from:" << sourcePath;
    } else {
        qWarning() << "Image file not found at:" << sourcePath;
    }
}
