// applychanges.h
#ifndef APPLYCHANGES_H
#define APPLYCHANGES_H

#include <QDialog>
#include <QList>
#include <QJsonArray>
#include <QJsonObject>
#include <QFile>
#include <QPixmap>
#include <qscrollarea.h>
#include <QVBoxLayout>
#include "propertymanager.h"
class PropertyCard2;
class Property;

namespace Ui {
class applychanges;
}

class applychanges : public QDialog
{
    Q_OBJECT

public:
    explicit applychanges(QWidget *parent = nullptr);
    ~applychanges();
    // --- in applychanges.h ---

private slots:
    void onDeleteRequested(PropertyCard2* card);


private:
    Ui::applychanges *ui;
    QWidget *scrollWidget;
    QVBoxLayout *scrollLayout;
    QScrollArea  *scrollArea;
    QList<PropertyCard2*> propertyCards2;
    PropertyManager& propManager = PropertyManager::getInstance();
    void createSampleData();
    void loadProperties();
    void saveUpdatedProperties();
    void  on_undooButton_clicked();

signals:
    void requestGoBack();

};

#endif // APPLYCHANGES_H
