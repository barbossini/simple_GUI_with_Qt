#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QDebug"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->sendTextEdit,SIGNAL(textChanged()),this,SLOT(on_sendTextEdit_textChanged()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_sendButton_clicked()
{
    qDebug() <<"data sent to the mcu";
}


void MainWindow::on_getButton_clicked()
{
    qDebug() <<"data received to the mcu";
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

// change the text in the "send" box to display the debug msg
void MainWindow::on_sendTextEdit_textChanged()
{
    qDebug() <<"text changed (manually created)";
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

