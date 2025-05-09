#include "tictactoewidget.h"

#include <QGridLayout>
#include <QSignalMapper>



TicTacToeWidget::TicTacToeWidget(QWidget *parent)
    : QWidget{parent}
{
    QGridLayout *gridLayout = new QGridLayout(this);
    QSignalMapper *mapper = new QSignalMapper(this);
    for (int  column = 0; column <3;++column)
    {
        for(int row = 0; row < 3; ++row)
        {
            QPushButton * button = new QPushButton(" ");
            gridLayout->addWidget(button,row,column);
            m_board.append(button);
            mapper->setMapping(button,m_board.count()-1);
            connect(button,SIGNAL(clicked()),mapper,SLOT(map()));
        }
    }
    connect(mapper,SIGNAL(mapped(int)),this,SLOT(handleButtonClick(int)));

    // attribut initialization
    m_current_player = Player::Invalid;
}

void TicTacToeWidget::setCurrentPlayer(Player p)
{
    if(m_current_player == p)
    {
        return;
    }
    m_current_player = p;
    emit currentPlayerChanged(p);
}

TicTacToeWidget::Player TicTacToeWidget::checkWinCondition()
{
    /* Pattern
     *  0 - 1 - 2
     *  3 - 4 - 5
     *  6 - 7 - 8
    */

    const QVector<QVector<int>> winPatterns = {
        {0,1,2},{3,4,5},{6,7,8}, // row patterns
        {0,3,6},{1,4,7},{2,5,8}, // colum patterns
        {0,4,8},{2,4,6}          // diagonal patterns
    };

    QVector<int> m_board_status =  {0,0,0,
                                        0,0,0,
                                        0,0,0};

    // convert the matrix from x and o to 0, 1 or 2 corresponding to the player
    for(int i= 0; i<m_board.size();++i)
    {
         QPushButton *button = m_board[i];
        if(button->text() == "X")
        {
            m_board_status[i] = 1;
        }
        else if (button->text() == "O")
        {
            m_board_status[i] = 2;
        }
    }

    //check rows
    for (int i = 0; i<m_board.size()/3;++i)
    {
        if( m_board_status[i*3] == m_board_status[(i+1)*3] && m_board_status[i*3] == m_board_status[(i+2)*3])
        {
            if( m_board_status[i*3] == 1)
            {
                return Player::Player1;
            }
            else if ( m_board_status[i*3] == 2)
            {
                return Player::Player2;
            }
        }
    }
    //check colums


    for (int i = 0; i<m_board.size()/3;++i)
    {
        for(int y = 0; y < m_board.size()/3; ++y)
        {
            if( m_board_status[y] == m_board_status[y+((y+1)*3)] && m_board_status[y] == m_board_status[y+((y+2)*3)])
            {
                if( m_board_status[y] == 1)
                {
                    return Player::Player1;
                }
                else if ( m_board_status[y] == 2)
                {
                    return Player::Player2;
                }
            }
        }
    }

    // check diagonals
    if( m_board_status[0] == m_board_status[4] && m_board_status[0] == m_board_status[8])
    {
        if( m_board_status[0] == 1)
        {
            return Player::Player1;
        }
        else if ( m_board_status[0] == 2)
        {
            return Player::Player2;
        }
    }
    if( m_board_status[2] == m_board_status[4] && m_board_status[2] == m_board_status[6])
    {
        if( m_board_status[0] == 1)
        {
            return Player::Player1;
        }
        else if ( m_board_status[0] == 2)
        {
            return Player::Player2;
        }
    }
    return Player::Invalid;
}

void TicTacToeWidget::handleButtonClick(int index)
{
    if(m_current_player == Player::Invalid)    // The game is not started yet
        return;
    if( index < 0 || index >= m_board.size() )       // out of bounds check
        return;
    QPushButton *button = m_board[index];
    if(button->text() != " ") return ; // invalid move
    button->setText(currentPlayer() == Player::Player1 ? "X":"O");
    Player winner = checkWinCondition();
    if(winner == Player::Invalid)
    {
        setCurrentPlayer(currentPlayer() == Player::Player1 ? Player::Player2 : Player::Player1);
        return;
    }
    else
    {
        emit gameOver(winner);
    }
}

TicTacToeWidget::Player TicTacToeWidget::currentPlayer() const
{
    return m_current_player;
}

