
#include "Login.h"
#include "ui_Login.h"
#include <QMessageBox>
#include "User.h"

MainWindow3::MainWindow3(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow3)
    , wptr(nullptr)
    ,adminptr(nullptr)
{
    ui->setupUi(this);
    setWindowTitle("Third Window");
}

MainWindow3::~MainWindow3()
{
    delete ui;
}

void MainWindow3::on_loginButton_clicked()
{
    QString email = ui->email->text();
    QString password = ui->Password->text();

    if (email.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "Login Failed", "Please fill in all fields");
        return;
    }


    User::loadAllUsersFromFile("C:\Users\ayayo\Documents\DSprojectAYA\users.json");


    int res = User::login(email.toStdString(), password.toStdString());

    if (res == 0) {

        if (!adminptr) {
            adminptr = new Admindash( this);
        }
        adminptr->show();
        this->hide();
    }
    else if (res == 1) {

        if (!wptr) {
            wptr = new MainWindow();
        }
        wptr->show();
        this->hide();
    }
    else {
       // QMessageBox::warning(this, "Login Failed", "The username or password is incorrect.");
        QMessageBox msgBox(this); // Explicit parent
        msgBox.setStyleSheet("QLabel{color: black; font-family: Arial; font-size: 12pt;}");
        msgBox.setWindowTitle("Login Failed");
        msgBox.setText("The username or password is incorrect.");
        msgBox.setIcon(QMessageBox::Warning);
        msgBox.exec(); // This should block until dismissed

        // Program continues here after OK is clicked
        return;
    }
}
