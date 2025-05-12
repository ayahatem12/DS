#ifndef SIGNLOGIN_H
#define SIGNLOGIN_H

#include <QMainWindow>
#include "SignUp.h"
#include "Login.h"

namespace Ui {
class SignLog;
}

class SignLog : public QMainWindow
{
    Q_OBJECT

public:
    explicit SignLog(QWidget *parent = nullptr);
    ~SignLog();

private slots:
    void on_goToSecondButton_clicked();  // For SignLog2


    void on_pushButton_3_clicked();// For SignLog3

    // void handleSignupWindowClosed();

private:
    Ui::SignLog *ui;
    MainWindow2 *secondWindow;  // Pointer to second window
    MainWindow3 *thirdWindow;   // Pointer to third window
};

#endif // SIGNLOGIN_H
