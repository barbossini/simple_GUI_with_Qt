#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "QString"

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_clicked();

    void on_usernameLineEdit_returnPressed();

    void on_passwordLineEdit_returnPressed();

    void display(void);

private:
    Ui::MainWindow *ui;
    QString username = "default" ;
    QString password = "default" ;
};

#endif // MAINWINDOW_H
