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

    void on_maintenance_checkBox_checkStateChanged(const Qt::CheckState &arg1);

    void on_status_checkBox_checkStateChanged(const Qt::CheckState &arg1);

    void on_comboBox_mods_currentTextChanged(const QString &arg1);

    void on_comboBox_states_activated(int index);

    void on_comboBox_users_textActivated(const QString &arg1);

private:
    Ui::MainWindow *ui;
    QString text_with_QTextEdit = "";
    QString text_with_QLineEdit = "";
};

#endif // MAINWINDOW_H
