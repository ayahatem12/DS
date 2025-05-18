 #ifndef USERINFOOOO_H
#define USERINFOOOO_H

#include <QWidget>

namespace Ui {
class userinfoooo; // Name matches the C++ class exactly
}

class userinfoooo : public QWidget // C++ class name in lowercase
{
    Q_OBJECT

public:
    explicit userinfoooo(QWidget *parent = nullptr);
    ~userinfoooo();

private:
    Ui::userinfoooo *ui;
    void displayUserInfo();
      void  on_undoButton_clicked();
private slots:
    void onRemoveButtonClicked(const QString &userEmail);
signals:
    void requestGoBack();
};

#endif // USERINFOOOO_H
