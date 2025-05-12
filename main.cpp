#include <admindash.h>
#include <QApplication>
#include <QDebug>
#include <approvalwindow.h>
#include <admin.h>
#include <filemanager.h>
#include <propertymanager.h>
#include "signlogin.h"
#include "mainwindow.h"
int main(int argc, char *argv[])
{
    qDebug() << "Program starting...";
    QApplication a(argc, argv);

    qDebug() << "QApplication created";
    PropertyManager& props= PropertyManager::getInstance();
    FileManager& fileManager = FileManager::getInstance();
    Admin admin;


    fileManager.loadPendingProperties(props.getPendingQueue());
    fileManager.loadApprovedProperties(props.getApprovedStack());
    fileManager.loadHighlightedProperties(props.getHighlightedprops());
    fileManager.loadAllProperties(props.getAllProperties());

/*
   Property testProp;
    testProp.setArea(800);
    testProp.setSquareFootage(1500);
    testProp.setRoomsNo(4);
    testProp.setBathroomsNo(2);
    testProp.setPrice(275000);
    testProp.setDescription("Cozy apartment in city center");
    testProp.setPropertyType("Apartment");
    testProp.setPayMethod("Installments");
    testProp.setGarden(true);
    testProp.setPool(true);
    testProp.setGarage(true);
    testProp.setAddress("alex", "Downtown", "15B");
    testProp.setPurpose("sell");
    props.addToPending(testProp);

    Property luxuryProp;
    luxuryProp.setArea(800);
    luxuryProp.setSquareFootage(1000);
    luxuryProp.setRoomsNo(6);
    luxuryProp.setBathroomsNo(4);
    luxuryProp.setPrice(8500000);
    luxuryProp.setDescription("Luxury villa with sea view");
    luxuryProp.setPropertyType("Villa");
    luxuryProp.setPayMethod("Cash");
    luxuryProp.setGarden(false);
    luxuryProp.setPool(false);
    luxuryProp.setGarage(true);
    luxuryProp.setAddress("cairo", "Marina", "Beach Front 8");
    luxuryProp.setPurpose("Rent");
    luxuryProp.setImagePath("C:/Users/ayayo/Desktop/DS_final_yarab/DS_final_yarab/photos");
    props.addToPending(luxuryProp);
*/
// MainWindow w;
 Admindash w(admin);
    qDebug() << "MainWindow created";
    w.show();


    qDebug() << "Window shown";

    QObject::connect(&a, &QApplication::aboutToQuit, [&]() {
        fileManager.savePendingProperties(props.getPendingQueue());
        fileManager.saveApprovedProperties(props.getApprovedStack());
        fileManager.saveHighlightedProperties(props.getHighlightedprops());
        fileManager.saveAllProperties(props.getAllProperties());
    });

    return a.exec();
}
