#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QDebug"
#include "QString"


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

void MainWindow::on_sendButton_clicked()
{
    if(this->text_with_QTextEdit != "")
    {
        // qDebug() << "data sent to the mcu";
        ui->sendTextEdit->setPlainText(this->text_with_QTextEdit);
        // qDebug() << this->text_with_QTextEdit ;
    }
    if(this->text_with_QLineEdit != "")
    {
        // qDebug() << "Data lineText processed";
        ui->sendLineEdit->setText(this->text_with_QLineEdit);
    }
}


void MainWindow::on_getButton_clicked()
{
    this->text_with_QTextEdit = ui->getTextEdit->toPlainText();
    this->text_with_QLineEdit = ui->getLineEdit->text();
    if(this->text_with_QTextEdit != "")
    {
        qDebug() << "data received to the mcu";
        qDebug() << this->text_with_QTextEdit;
    }
    if(this->text_with_QLineEdit != "")
    {
        qDebug() << "data received to the mcu";
        qDebug() << this->text_with_QLineEdit;
    }
}


void MainWindow::on_progressBar_valueChanged(int value)
{
    qDebug() <<"timer progressing";
}


void MainWindow::on_sendTextEdit_selectionChanged()
{
    qDebug() <<"selection have been changed";
}


void MainWindow::on_reportButton_clicked(bool checked)
{
    qDebug() <<"report generated";
}


void MainWindow::on_maintenance_checkBox_checkStateChanged(const Qt::CheckState &arg1)
{
    if(arg1 == Qt::Checked)
        qDebug() << "maintenance executed when the report button will be pressed";

    if(arg1 == Qt::Unchecked)
        qDebug() << "maintenance option not selected";
}


void MainWindow::on_status_checkBox_checkStateChanged(const Qt::CheckState &arg1)
{
    if(arg1 == Qt::Checked)
        qDebug() << "";

    if(arg1 == Qt::Unchecked)
        qDebug() << "";
}


void MainWindow::on_comboBox_mods_currentTextChanged(const QString &arg1)
{
    qDebug() << "currentTextChanged : " << arg1;
}

void MainWindow::on_comboBox_states_activated(int index)
{
        qDebug() << "activated : " << index;
}


void MainWindow::on_comboBox_users_textActivated(const QString &arg1)
{
      qDebug() << "textActivated : " << arg1;
}

