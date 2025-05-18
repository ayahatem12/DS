#ifndef COMPAREPROPERTIES_H
#define COMPAREPROPERTIES_H

#include <QDialog>
#include <QButtonGroup>
#include <QMap>
#include <QString>
#include <QListWidget>
#include <QSet>
#include "propertymanager.h"
#include <QStandardItemModel>
namespace Ui {
class compareproperties;
}

class compareproperties : public QDialog
{
    Q_OBJECT

public:
    explicit compareproperties(QWidget *parent = nullptr);
    ~compareproperties();
     void setModel(QStandardItemModel* model);

private slots:
    void on_undoButton_clicked();
    void on_reset_clicked();
    void on_lineEdit_textEdited(const QString &text);
    void on_radioButton2_clicked();
    void on_radioButton3_clicked();
    void on_radioButton4_clicked();
    void on_display_clicked();

signals:
    void returnToMainWindow();

private:
    void showPropertyColumns(int count);
    void search(const QString& prefix);
    void showSelectedProperty(const QString& address);
    void initializePropertyData();
    void resetPropertyDisplays();
    void fillPropertyData(int column, const Property& property);
    std::string getFeaturesString(const Property& property) const;

    PropertyManager& propManager = PropertyManager::getInstance();
    Ui::compareproperties *ui;
    QListWidget *listWidget;
    QSet<QString> allAddresses;
    QMap<QString, Property> propertyData;
};

#endif // COMPAREPROPERTIES_H
