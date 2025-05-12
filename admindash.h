#ifndef ADMINDASH_H
#define ADMINDASH_H

#include <QMainWindow>
#include "approvalwindow.h"  // Include the header file for ApprovalWindow
#include <queue>
#include "Property.h"
#include "Admin.h"
#include <QPointer>
#include <propertymanager.h>
namespace Ui {
class Admindash;
}

class Admindash : public QMainWindow
{
    Q_OBJECT

public:
    explicit Admindash(Admin& admin,  QWidget* parent = nullptr); // Take reference
    ~Admindash();
private slots:

    void on_approveButton_clicked();  // Ensure the slot matches the signal of the button

private:
    Ui::Admindash *ui;
    Admin& admin;
    //ApprovalWindow *approvalWin = nullptr;
    QPointer<ApprovalWindow> m_approvalWindow;    // Use ApprovalWindow (with correct capitalization)
};

#endif // ADMINDASH_H
