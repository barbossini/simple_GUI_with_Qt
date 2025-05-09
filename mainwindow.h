#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QDebug>
#include <tictactoewidget.h>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    void initNewGame();
    void startNewGame();
public slots:
    // void on_PushButton1_clicked();

    void on_PushButton2_clicked();

    void on_quitButton_clicked();

    void on_refreshButton_clicked();

    void Layer1_Text();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
