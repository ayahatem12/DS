

#include "signlogin.h"
#include "ui_signlogin.h"

SignLog::SignLog(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::SignLog)
    , secondWindow(nullptr)
    , thirdWindow(nullptr)
{
    ui->setupUi(this);

    // Optional: Set window properties
    setWindowTitle("Main Window");
}

SignLog::~SignLog()
{
    delete ui;
    // No need to delete child windows - they're parented to this window
}

void SignLog::on_goToSecondButton_clicked()
{

    if (secondWindow) {
        secondWindow->disconnect();
        secondWindow->deleteLater(); //Clean up previous instance
    }

    // Create new window
    secondWindow = new MainWindow2(this);
    secondWindow->setAttribute(Qt::WA_DeleteOnClose);

    // Connect AFTER creation
    connect(secondWindow, &MainWindow2::destroyed,
            this, &SignLog::show);

    secondWindow->show();
    this->hide();


}






void SignLog::on_pushButton_3_clicked()
{
    if (!thirdWindow) {
        thirdWindow = new MainWindow3(this);  // 'this' ensures auto-deletion
        thirdWindow->setAttribute(Qt::WA_DeleteOnClose);
    }

    thirdWindow->show();
    this->hide();
}

