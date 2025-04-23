#ifndef TICTACTOEWIDGET_H
#define TICTACTOEWIDGET_H

#include <QWidget>
#include <QpushButton>

class TicTacToeWidget : public QWidget
{
    Q_OBJECT
public:
    explicit TicTacToeWidget(QWidget *parent = nullptr);

private:
    QVector<QPushButton*> m_board;
signals:
};

#endif // TICTACTOEWIDGET_H
