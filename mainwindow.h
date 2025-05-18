
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QComboBox>
#include <QWidget>
#include <QCheckBox>
#include <QPushButton>
#include<QIcon>
#include"EditUser.h"
#include <QButtonGroup>
#include <QScrollArea>
#include <QVector>
#include "PropertyCard.h"
#include "addproperty.h"
#include "User.h"
#include<QCompleter>
#include<QTimer>
#include <filemanager.h>
#include <propertymanager.h>
#include"favorites.h"
#include<QStack>
#include "compareproperties.h"
using namespace std;


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    vector<Property> filteredProperties;
    void showTempMessage(const QString& message);

private slots:
    void loadProperties();
    // void filterProperties(const QString &text);

    void on_profilePushButton_clicked();



    void on_findButton_clicked();

    void on_homePushButton_clicked();

    void on_adddPropertyButton_clicked();

    void on_searchAddress_textEdited(const QString &arg1);

    void on_favoritePushButton_clicked();

void onComparePropertyClicked();
private:
    QLabel* tempMessageLabel = nullptr;
    Ui::MainWindow *ui;
    QStack<QWidget*> windowStack;

    QVector<PropertyCard*> propertyCards;
    QWidget *scrollWidget;
    QVBoxLayout *scrollLayout;
    QScrollArea *scrollArea;

    void createSampleData();
    void filterData();
    void search(const QString& prefix);
    User user;
compareproperties* compareWindow = nullptr;
    //Admindash adminDashboard; // Assuming this is created somewhere
    Admin admin; //= adminDashboard.admin;

    PropertyManager& props = PropertyManager::getInstance();

    // Create button groups
    QButtonGroup *bedGroup = new QButtonGroup(this);
    QButtonGroup *bathGroup = new QButtonGroup(this);
};
#endif // MAINWINDOW_H
