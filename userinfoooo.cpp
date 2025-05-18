#include "userinfoooo.h"
#include "User.h"
#include "ui_userinfoooo.h"
#include <QGroupBox>
#include <QHBoxLayout>
#include <QLabel>
#include <QScrollArea>
#include <QVBoxLayout>
#include <QWidget>
#include <QPushButton>
    // Constructor
    userinfoooo::userinfoooo(QWidget *parent)
    : QWidget(parent)
, ui(new Ui::userinfoooo)
{
    ui->setupUi(this); // Set up the UI from the .ui file
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    this->setLayout(mainLayout);  // Set the layout for this widget

    displayUserInfo(); // Display user data dynamically
    connect(ui->undoButton, &QPushButton::clicked, this, &userinfoooo::on_undoButton_clicked);
}
void userinfoooo::on_undoButton_clicked() {
    emit requestGoBack();
    this->close();
}

userinfoooo::~userinfoooo()
{
    delete ui;
}

void userinfoooo::onRemoveButtonClicked(const QString &userEmail)

{
    auto &users = User::getAllUsers();
    std::string useremailstd= userEmail.toStdString();
    users.erase(useremailstd);
    displayUserInfo();
}
void userinfoooo::displayUserInfo()
{
    auto &users = User::getAllUsers();
    QLayout *oldLayout = this->layout();
    if (oldLayout) {
        QLayoutItem *item;
        while ((item = oldLayout->takeAt(0)) != nullptr) {
            if (item->widget()) {
                item->widget()->deleteLater();
            }
            delete item;
        }
        delete oldLayout;
    }
    User u;
    u.saveAllUsersToFile("C:\Users\ayayo\Documents\DSprojectAYA\users.json");


    QVBoxLayout *outerLayout = new QVBoxLayout();
    outerLayout->addSpacing(20);
    QScrollArea *scrollArea = new QScrollArea(this);
    scrollArea->setWidgetResizable(true);

    QWidget *containerWidget = new QWidget();
    QVBoxLayout *mainLayout = new QVBoxLayout(containerWidget);


    for (const auto &it : users) {
        QGroupBox *userBox = new QGroupBox("User Info",this);
        userBox->setStyleSheet("QGroupBox { background-color: lightblue; padding: 10px; border-radius: 10px; }");
        QVBoxLayout *userLayout = new QVBoxLayout();

        // Username row
        QHBoxLayout *usernameLayout = new QHBoxLayout();
        QLabel *usernameLabel = new QLabel("Username:");
        QLabel *usernameValue = new QLabel(QString::fromStdString(it.second.getUsername()));
        usernameLabel->setStyleSheet("QLabel { color: gray; font-weight: bold; }");
        usernameValue->setStyleSheet("QLabel { color: gray; }");
        usernameLayout->addWidget(usernameLabel);
        usernameLayout->addWidget(usernameValue);

        // Email row
        QHBoxLayout *emailLayout = new QHBoxLayout();
        QLabel *emailLabel = new QLabel("Email:");
        QLabel *emailValue = new QLabel(QString::fromStdString(it.second.getEmail()));
        emailLabel->setStyleSheet("QLabel { color: gray; font-weight: bold; }");
        emailValue->setStyleSheet("QLabel { color: gray; }");
        emailLayout->addWidget(emailLabel);
        emailLayout->addWidget(emailValue);

        // Phone number row
        QHBoxLayout *phoneLayout = new QHBoxLayout();
        QLabel *phoneLabel = new QLabel("Phone Number:");
        QLabel *phoneValue = new QLabel(QString::fromStdString(it.second.getPhoneNumber()));
        usernameLabel->setStyleSheet("QLabel { color: gray; font-weight: bold; }");
        usernameValue->setStyleSheet("QLabel { color: gray; }");
        phoneLabel->setStyleSheet("QLabel { color: gray; font-weight: bold; }");
        phoneValue->setStyleSheet("QLabel { color: gray; }");
        phoneLayout->addWidget(phoneLabel);
        phoneLayout->addWidget(phoneValue);
        QPushButton *removeButton = new QPushButton("Remove");
        removeButton->setStyleSheet("QPushButton { background-color: red; color: white; border-radius: 5px; padding: 5px; }");

        QHBoxLayout *buttonLayout = new QHBoxLayout();
        buttonLayout->addStretch();
        buttonLayout->addWidget(removeButton);

        // Connect remove button
        connect(removeButton, &QPushButton::clicked, this, [this, userEmail = QString::fromStdString(it.second.getEmail())]() {
            onRemoveButtonClicked(userEmail);

        });

        userLayout->addLayout(usernameLayout);
        userLayout->addLayout(emailLayout);
        userLayout->addLayout(phoneLayout);
        userLayout->addLayout(buttonLayout);

        userBox->setLayout(userLayout);
        userBox->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        mainLayout->addWidget(userBox);
    }
    mainLayout->addStretch();

    containerWidget->setLayout(mainLayout);
    containerWidget->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);

    scrollArea->setWidget(containerWidget);
    outerLayout->addWidget(scrollArea);

    // Only set layout ONCE
    this->setLayout(outerLayout);
}
