#ifndef SIGNUP_H
#define SIGNUP_H

#include <QMainWindow>
#include "Login.h"
#include <QMessageBox>
#include"addproperty.h"
#include"User.h"

namespace Ui { class MainWindow2; }

class MainWindow2 : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow2(QWidget *parent = nullptr);
    ~MainWindow2();

private slots:
    void on_backButton_clicked();


    void on_loginButton_clicked();

    void on_signupButton_clicked();


private:
    Ui::MainWindow2 *ui;
    MainWindow3 *thirdWindow;    // Pointer to third window
    bool usernameExists( string username) ;
    bool emailExists( string username) ;
    void resetForm();

};
#endif // SIGNUP_H
