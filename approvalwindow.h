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
using namespace std;
namespace Ui {
class ApprovalWindow;
}

class ApprovalWindow : public QDialog
{
    Q_OBJECT

public:
    explicit ApprovalWindow(  QWidget *parent = nullptr);

    ~ApprovalWindow();
private slots:
    void onApproveClicked();
    void onRejectClicked();

    void onHighlightChanged(bool checked);
private:
    Ui::ApprovalWindow *ui;
    // PropertyManager& props;
    PropertyManager& props = PropertyManager::getInstance();

    Property currentProperty;
    QLabel* tempMessageLabel = nullptr;
    void showTempMessage(const QString& message);
    void loadNextProperty();
    void updatePropertyDisplay();
    void showEmptyQueueMessage();
};


#endif
