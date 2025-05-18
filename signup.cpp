#include "SignUp.h"
#include "ui_SignUp.h"
#include "User.h"
#include <QMessageBox>

MainWindow2::MainWindow2(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow2)
    , thirdWindow(nullptr)
{
    ui->setupUi(this);
    setWindowTitle("Second Window");

    // Load users from file when signup window opens
    User u;
    u.loadAllUsersFromFile("C:\Users\ayayo\Documents\DSprojectAYA\users.json");
}



MainWindow2::~MainWindow2()
{
    delete ui;
}

void MainWindow2::on_backButton_clicked()
{
    parentWidget()->show();  // Show parent (MainWindow)
    this->close();  // Close current window
}

void MainWindow2::on_loginButton_clicked()
{
    if (!thirdWindow) {
        thirdWindow = new MainWindow3(this);  // 'this' ensures auto-deletion
    }

    thirdWindow->show();
    this->hide();
}
bool MainWindow2::emailExists(string email)
{
    if (User::allUsers.size() > 0) {
        if (User::allUsers.find(email) != User::allUsers.end()) {
            return true;
        }
    }
    return false;
}
void MainWindow2::on_signupButton_clicked()
{
    QString username = ui->usernameLineEdit->text();
    QString password = ui->passwordLineEdit->text();
    QString email = ui->emailLineEdit->text();
    QString phone = ui->phonenumberLineEdit->text();

    if (username.isEmpty() || password.isEmpty() || email.isEmpty() || phone.isEmpty()) {
        QMessageBox::warning(this, "Signup Failed", "Please fill in all fields");
        return;
    }



    if (emailExists(email.toStdString())) {
        QMessageBox::warning(this, "Signup Failed", "The email is already used!");
        return;
    }

    if (!email.endsWith("@gmail.com") && !email.endsWith("@yahoo.com") &&
        !email.endsWith("@outlook.com") && !email.endsWith("@hotmail.com") &&
        !email.endsWith("@icloud.com")) {
        QMessageBox::warning(this, "Signup Failed", "The email is invalid!");
        return;
    }

    vector<Property> my_properties;
    User newUser(username.toStdString(), password.toStdString(), email.toStdString(), phone.toStdString(), my_properties);

    User::allUsers[email.toStdString()] = newUser; // Save with email as key
    User u;
    u.saveAllUsersToFile("C:\Users\ayayo\Documents\DSprojectAYA\users.json");

    QMessageBox::information(this, "Success", "Account created successfully!");
    parentWidget()->show();
    this->hide();
}


