#ifndef ADMINDASH_H
#define ADMINDASH_H

#include <QMainWindow>
#include "approvalwindow.h"  // Include the header file for ApprovalWindow
#include <queue>
#include "Property.h"
#include "Admin.h"
#include <QPointer>
#include <propertymanager.h>
#include <QStack>

namespace Ui {
class Admindash;
}
class ApprovalWindow;
class Admindash : public QMainWindow
{
    Q_OBJECT

public:
    explicit Admindash(  QWidget* parent = nullptr); // Take reference
    ~Admindash();
private slots:
void on_ApplyChanges_clicked();
    void on_approveButton_clicked();
void on_usersButton_clicked();

private:
    Ui::Admindash *ui;
    QPointer<ApprovalWindow> m_approvalWindow;    // Use ApprovalWindow (with correct capitalization)
    QStack<QWidget*> windowStackk;


  //  ApprovalWindow* m_approvalWindow = nullptr;
int applychangeswindow;
};

#endif
