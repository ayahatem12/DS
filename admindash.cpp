#include "admindash.h"
#include "ui_admindash.h"
#include "approvalwindow.h"
#include "Admin.h"
Admindash::Admindash(Admin& adminRef , QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Admindash)
    , admin(adminRef)
// Initialize reference
{ qDebug() << "Admindash constructor start";
    ui->setupUi(this);
    qDebug() << "UI setup complete";

    connect(ui->approvalButton, &QPushButton::clicked,
            this, &Admindash::on_approveButton_clicked);
    qDebug() << "Signal connections complete";
}


Admindash::~Admindash()
{
    delete ui;
}
void Admindash::on_approveButton_clicked()
{

    if (m_approvalWindow) {
        // m_approvalWindow->show();

        m_approvalWindow->activateWindow();
        return;
    }

    //admin.loadPendingPropertiesFromFile();


    m_approvalWindow = new ApprovalWindow( this);
    m_approvalWindow->setAttribute(Qt::WA_DeleteOnClose);


    connect(m_approvalWindow, &ApprovalWindow::finished, this, [this](){


        m_approvalWindow = nullptr;

    });

    m_approvalWindow->show();


}

