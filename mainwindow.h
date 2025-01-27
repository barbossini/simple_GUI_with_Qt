#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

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

    void on_sendButton_clicked();

    void on_getButton_clicked();

    void on_progressBar_valueChanged(int value);

    void on_sendTextEdit_selectionChanged();

    void on_reportButton_clicked(bool checked);

    void on_sendTextEdit_textChanged();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
