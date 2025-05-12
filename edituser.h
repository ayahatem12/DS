#ifndef EDITUSER_H
#define EDITUSER_H

#include <QMainWindow>
#include <QMessageBox>
#include <unordered_map>
#include <string>
#include <vector>
#include "User.h"

namespace Ui {
class EditUser;
}

class EditUser : public QMainWindow
{
    Q_OBJECT

public:
    explicit EditUser(QWidget *parent = nullptr);
    ~EditUser();

private slots:
    // Slot for checking if the email exists
    // void on_okEmailClicked();

    // Slots for editing username, password, and phone number
    void on_editUsernameClicked();
    void on_editPasswordClicked();
    void on_editPhoneNumberClicked();
    // void on_editEmailClicked();
    // Slots for saving changes to username, password, and phone number
    void on_saveChangesUsernameClicked();
    void on_saveChangesPasswordClicked();
    void on_saveChangesPhoneClicked();

private:
    Ui::EditUser *ui;  // Pointer to the UI object
    EditUser *editUserWindow;
};

#endif // EDITUSER_H
