#ifndef APPROVALWINDOW_H
#define APPROVALWINDOW_H
//#include "ui_approvalwindow.h"
#include <QVBoxLayout>
#include <QDialog>
#include <queue>
#include "Property.h"
#include "Admin.h"
#include <QLabel>
#include <propertymanager.h>
#include "propertycard.h"
#include "QCheckBox"
using namespace std;
class PropertyCard;
class ApprovalWindow : public QDialog
{
    Q_OBJECT

public:
    explicit ApprovalWindow(  QWidget *parent = nullptr);

    ~ApprovalWindow();
private slots:
    void onApproveClicked();
    void onRejectClicked();
    void setupUI();
    void onHighlightChanged(bool checked);
private:
  //  Ui::ApprovalWindow *ui;
    // PropertyManager& props;
    PropertyManager& props = PropertyManager::getInstance();
    PropertyCard *propertyCard;
    QPushButton *approveButton;
    QPushButton *rejectButton;
    QCheckBox *highlightCheckBox;
    QVBoxLayout *mainLayout;
    Property currentProperty;
    QLabel* tempMessageLabel = nullptr;
    void showTempMessage(const QString& message);
    void loadNextProperty();
    void updatePropertyDisplay();
    void showEmptyQueueMessage();
};


#endif
