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
    setWindowTitle("Third Window");  // Optional: Set window title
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

    User u;
    u.loadAllUsersFromFile("C:\\DSfinal\\users.json");  // Load users before login
    if (u.login(email.toStdString(), password.toStdString())==0){
        if(!adminptr){
            adminptr=new Admindash(admin, this );
        }
        adminptr->show();
        this->hide();
    }

    else if (u.login(email.toStdString(), password.toStdString())==1) {
        if (!wptr) {
            wptr = new MainWindow();  // Create dashboard window if not created yet
        }
        wptr->show();
        this->hide();
    } else {
        QMessageBox::warning(this, "Login Failed", "The username or password is incorrect.");
    }
}
