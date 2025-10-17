#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QString name = ui->usernameLineEdit->text();
    ui->usernameLabel->setText(QString("Nice to meet you %1!").arg(name));
}

void MainWindow::on_usernameLineEdit_returnPressed()
{
    username = ui->usernameLineEdit->text();
}


void MainWindow::on_passwordLineEdit_returnPressed()
{    password = ui->passwordLineEdit->text();
    display();
}

void MainWindow::display()
{
    if(this->username != "default" && this->password != "default")
    {
        QString t_text = QString("hello %1, your password is %2 (not safe btw)").arg(this->username).arg(this->password);
        ui->displayLineEdit->setText(t_text);
    }
    else if (this->username == "default" )
    {
        ui->displayLineEdit->setText("No username is defined");
    }
    else if(this->password == "default" )
    {
        ui->displayLineEdit->setText("No password is defined");
    }
    else
    {
        ui->displayLineEdit->setText("Please, enter your data");
    }
}
