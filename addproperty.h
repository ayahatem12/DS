#ifndef ADDPROPERTY_H
#define ADDPROPERTY_H
#include "propertymanager.h"
#include <QMainWindow>
#include<QString>
QT_BEGIN_NAMESPACE
namespace Ui {
class addproperty;
}
QT_END_NAMESPACE

class addproperty : public QMainWindow
{
    Q_OBJECT

public:
    explicit addproperty(QWidget *parent = nullptr);
    ~addproperty();

private:
    Ui::addproperty *ui;
    QString imagePath;
    PropertyManager& props= PropertyManager::getInstance();
private slots:
    void onSaveClicked();
    void onUploadImageClicked();

    void  on_undoButton_clicked();
signals:
    void requestGoBack();
};

#endif // ADDPROPERTY_H
