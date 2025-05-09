#ifndef TICTACTOEWIDGET_H
#define TICTACTOEWIDGET_H

#include <QWidget>
#include <QpushButton>

class TicTacToeWidget : public QWidget
{
    Q_OBJECT
public:
    explicit TicTacToeWidget(QWidget *parent = nullptr);
    enum class Player {
        Invalid, Player1, Player2, Draw
    };
    Q_ENUM(Player)
    Player currentPlayer() const;
    void setCurrentPlayer(Player p);
    void initNewGame();
    void startNewGame();
    QVector<QPushButton*> m_board;
private:
    Player m_current_player;

    Player checkWinCondition();

signals:
    void currentPlayerChanged(Player);
    void gameOver(Player);
private slots:
    void handleButtonClick(int index);
};

#endif // TICTACTOEWIDGET_H
