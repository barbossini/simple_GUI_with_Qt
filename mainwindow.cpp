#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <tictactoewidget.h>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->quitButton, SIGNAL (clicked()), QApplication::instance(), SLOT (quit()));
    connect(ui->PushButton1,SIGNAL(clicked()), this,SLOT(Layer1_Text()));
    connect(ui->PushButton2,SIGNAL(clicked()), this,SLOT(on_PushButton2_clicked()));

    initNewGame();
    startNewGame();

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
    ui->player2Name->setText("Player 2 : let's play too !");
}


void MainWindow::on_quitButton_clicked()
{
    qDebug() << "quit button pressed";
}

 
void MainWindow::on_refreshButton_clicked()
{
    qDebug() << "refresh button pressed";
    ui->player1Name->setText("Player 1 : defaulted");
    ui->player2Name->setText("Player 2 : defaulted");
    this->update();
}

void MainWindow::Layer1_Text()
{
    qDebug() << "text of layer 1 displayed";
    ui->player1Name->setText("Player 1 : let's play !");
}

void MainWindow::initNewGame()
{
    QVector<QPushButton*>  button = ui->tictactoewidget->m_board;
    for( int index = 0; index < ui->tictactoewidget->m_board.size(); ++index)
    {
        button[index]->setText(" ");
    }
    ui->tictactoewidget->setCurrentPlayer(TicTacToeWidget::Player::Player1);
}

void MainWindow::startNewGame()
{
    ui->player1Name->setText(tr("Alice"));
    ui->player2Name->setText(tr("Bob"));
    initNewGame();
}
