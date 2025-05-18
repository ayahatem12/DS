#include "admindash.h"
#include "ui_admindash.h"
#include "approvalwindow.h"
#include "Admin.h"
#include "applychanges.h"
#include "userinfoooo.h"
Admindash::Admindash( QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Admindash)

{
    ui->setupUi(this);
    qDebug() << "Current pending properties:"
             << PropertyManager::getInstance().getPendingQueue().size();
    qDebug() << "PropertyManager instance address:"
             << &PropertyManager::getInstance();

 this->showMaximized();
    connect(ui->approvalButton, &QPushButton::clicked,
            this, &Admindash::on_approveButton_clicked);
    connect(ui->applyButton, &QPushButton::clicked, this, &Admindash::on_ApplyChanges_clicked);

    qDebug() << "Signal connections complete";
}


Admindash::~Admindash()
{
    delete ui;
}
void Admindash::on_approveButton_clicked()
{

    if (!m_approvalWindow) {
        m_approvalWindow = new ApprovalWindow();
        m_approvalWindow->setAttribute(Qt::WA_DeleteOnClose);


        connect(m_approvalWindow, &ApprovalWindow::finished, this, [this](){

            connect(ui->applyButton, &QPushButton::clicked, this, &Admindash::on_ApplyChanges_clicked);
            m_approvalWindow = nullptr;

        });

        connect(m_approvalWindow, &ApprovalWindow::finished, this, [this](){
            m_approvalWindow = nullptr;
            this->show();
        });

        m_approvalWindow->show();
    }
    else {
        m_approvalWindow->activateWindow();
    }
}

void Admindash::on_ApplyChanges_clicked()
{
    QWidget* currentWindow = this;
    windowStackk.push(currentWindow);
    this->hide();
    applychanges* addWindow = new applychanges();
    connect(addWindow, &applychanges::requestGoBack, this, [=]() {
        addWindow->close();
        if (!windowStackk.empty()) {
            QWidget* previous = windowStackk.top();
            windowStackk.pop();
            previous->show();
        }
    });

    addWindow->show();

}
void Admindash::on_usersButton_clicked() {
    QWidget* currentWindow = this;
    windowStackk.push(currentWindow);
    this->hide();
    userinfoooo* addWindow = new userinfoooo();
    connect(addWindow, &userinfoooo::requestGoBack, this, [=]() {
        addWindow->close();
        if (!windowStackk.empty()) {
            QWidget* previous = windowStackk.top();
            windowStackk.pop();
            previous->show();
        }
    });

    addWindow->show();
}
