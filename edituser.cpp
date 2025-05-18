#include "EditUser.h"
#include "ui_EditUser.h"
#include <QMessageBox>

// Constructor
EditUser::EditUser(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::EditUser)
{
    ui->setupUi(this);

    // Show the email input frame initially
    /*  ui->frame_1->show();  */ // Show the email input frame
    ui->frame->hide();        // Hide other frames (for username, password, phone number)
    ui->frame_2->hide();
    ui->frame_4->hide();

    // Connect buttons to slots
    connect(ui->editUsernameButton, &QPushButton::clicked, this, &EditUser::on_editUsernameClicked);
    connect(ui->editPasswordButton, &QPushButton::clicked, this, &EditUser::on_editPasswordClicked);
    connect(ui->editPhoneNumberButton, &QPushButton::clicked, this, &EditUser::on_editPhoneNumberClicked);
    connect(ui->saveChangesUsernameButton, &QPushButton::clicked, this, &EditUser::on_saveChangesUsernameClicked);
    connect(ui->saveChangesPasswordButton, &QPushButton::clicked, this, &EditUser::on_saveChangesPasswordClicked);
    connect(ui->saveChangesPhoneButton, &QPushButton::clicked, this, &EditUser::on_saveChangesPhoneClicked);
    //  connect(ui->okEmailButton, &QPushButton::clicked, this, &EditUser::on_okEmailClicked);
    //  connect(ui->editEmailButton, &QPushButton::clicked, this, &EditUser::on_editEmailClicked);
}

// Destructor
EditUser::~EditUser()
{
    delete ui;
}
// void EditUser::on_editEmailClicked() {
//     ui->frame_1->show();
//     ui->frame->hide();
//     ui->frame_2->hide();
//     ui->frame_4->hide();
//     ui->editUsernameButton->setEnabled(false); // Disable the buttons for editing
//     ui->editPasswordButton->setEnabled(false);
//     ui->editPhoneNumberButton->setEnabled(false);
// }
// Slot for checking email when clicking the OK button
// void EditUser::on_okEmailClicked() {
//     QString enteredEmail = ui->lineEdit_6->text();  // Get email from QLineEdit

//     // Get the filename for the user data
//     QString filename = "C:\Users\ayayo\Documents\DSprojectAYA\users.json";

//     // Load users data from the file
//     User::loadAllUsersFromFile(filename);

//     // Check if the email exists in the users map
//     auto& users = User::getAllUsers();
//     if (users.find(enteredEmail.toStdString()) != users.end()) {
//         // If the email exists, hide the email input frame and show the edit frames
//         ui->frame_1->hide();  // Hide the email input frame
//         ui->editUsernameButton->setEnabled(true); // Enable the buttons for editing
//         ui->editPasswordButton->setEnabled(true);
//         ui->editPhoneNumberButton->setEnabled(true);
//     } else {
//         // If email not found, show a message
//         QMessageBox::warning(this, "Error", "The email does not exist. Please enter a valid email.");
//     }
// }

// Slot for editing the username
void EditUser::on_editUsernameClicked() {
    ui->frame->show();
    ui->frame_2->hide();
    ui->frame_4->hide();
    // ui->frame_1->hide();
}

// Slot for editing the password
void EditUser::on_editPasswordClicked() {
    ui->frame_2->show();
    ui->frame->hide();
    ui->frame_4->hide();
    // ui->frame_1->hide();
}

// Slot for editing the phone number
void EditUser::on_editPhoneNumberClicked() {
    ui->frame_4->show();
    ui->frame->hide();
    ui->frame_2->hide();
    // ui->frame_1->hide();
}

// Slot for saving the changes to the username
void EditUser::on_saveChangesUsernameClicked() {
    /* QString enteredEmail = ui->lineEdit_6->text();  */// Get email from QLineEdit
    QString filename = "C:\Users\ayayo\Documents\DSprojectAYA\users.json";

    // Load users data from the file
    User::loadAllUsersFromFile(filename);

    // Get new username from the input field
    QString newUsername = ui->lineEdit->text();
    User::getInstance()->setUsername(newUsername.toStdString());

    // Save updated user data to the file
    User::saveAllUsersToFile(filename);

    // Show success message
    QMessageBox::information(this, "Success", "Username updated successfully!");
}

// Slot for saving the changes to the password
void EditUser::on_saveChangesPasswordClicked() {
    /*    QString enteredEmail = ui->lineEdit_6->text();*/  // Get email from QLineEdit
    QString filename = "C:\Users\ayayo\Documents\DSprojectAYA\users.json";


    // Load users data from the file
    User::loadAllUsersFromFile(filename);




    // Get new password from the input field
    QString newPassword = ui->lineEdit_2->text();
    User::getInstance()->setPassword(newPassword.toStdString());

    // Save updated user data to the file
    User::saveAllUsersToFile(filename);

    // Show success message
    QMessageBox::information(this, "Success", "Password updated successfully!");

}

// Slot for saving the changes to the phone number
void EditUser::on_saveChangesPhoneClicked() {
    /*   QString enteredEmail = ui->lineEdit_6->text();*/  // Get email from QLineEdit
    QString filename = "C:\Users\ayayo\Documents\DSprojectAYA\users.json";



    // Load users data from the file
    User::loadAllUsersFromFile(filename);

    // Get new phone number from the input field
    QString newPhone = ui->lineEdit_4->text();
    User::getInstance()->setPhoneNumber(newPhone.toStdString());

    // Save updated user data to the file
    User::saveAllUsersToFile(filename);

    // Show success message
    QMessageBox::information(this, "Success", "Phone number updated successfully!");

}

void EditUser::on_homePushButton_clicked()
{
    emit requestGoBack();
}

