#ifndef FAVORITES_H
#define FAVORITES_H

#include <QMainWindow>
#include<stack>
#include"property.h"
#include"user.h"
#include"propertycard.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QScrollArea>

namespace Ui {
class favorites;
}

class favorites : public QMainWindow
{
    Q_OBJECT

public:
    explicit favorites(QWidget *parent = nullptr);
    ~favorites();
    stack<Property> getfavorites();


private:
    Ui::favorites *ui;
    stack<Property> favoritesStack;
    void loadProperties();
    void createData();
    //void on_homePushButton_clicked();
    QVector<PropertyCard*> propertyCards;
    QWidget *scrollWidget;
    QVBoxLayout *scrollLayout;
    QScrollArea *scrollArea;

signals:
    void requesttoGoBack();
private slots:
    void on_homePushButton_clicked();
};

#endif // FAVORITES_H
