#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->quitButton, SIGNAL (clicked()), QApplication::instance(), SLOT (quit()));
    connect(ui->PushButton1,SIGNAL(clicked()), this,SLOT(Layer1_Text()));
    connect(ui->PushButton2,SIGNAL(clicked()), this,SLOT(on_PushButton2_clicked()));
}


MainWindow::~MainWindow()
{
    delete ui;
}


// void MainWindow::on_PushButton1_clicked()
// {
//     qDebug() << "button 1 pressed";
//     // Layer1_Text();

// }


void MainWindow::on_PushButton2_clicked()
{
    qDebug() << "button 2 pressed";
    ui->label2->setText("Player 2 : let's play too !");
}


void MainWindow::on_quitButton_clicked()
{
    qDebug() << "quit button pressed";
}

 
void MainWindow::on_refreshButton_clicked()
{
    qDebug() << "refresh button pressed";
    ui->label1->setText("Player 1 : defaulted");
    ui->label2->setText("Player 2 : defaulted");
    this->update();
}

void MainWindow::Layer1_Text()
{
    qDebug() << "text of layer 1 displayed";
    ui->label1->setText("Player 1 : let's play !");
}

