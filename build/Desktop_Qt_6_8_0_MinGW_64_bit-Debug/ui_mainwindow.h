/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QWidget *widget;
    QWidget *widget1;
    QVBoxLayout *verticalLayout_3;
    QPushButton *refreshButton;
    QPushButton *quitButton;
    QSplitter *splitter;
    QWidget *widget2;
    QVBoxLayout *verticalLayout_2;
    QPushButton *PushButton1;
    QLabel *label1;
    QWidget *widget3;
    QVBoxLayout *verticalLayout;
    QPushButton *PushButton2;
    QLabel *label2;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(658, 387);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        widget = new QWidget(centralWidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(11, 11, 581, 301));
        widget1 = new QWidget(widget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(470, 20, 95, 67));
        verticalLayout_3 = new QVBoxLayout(widget1);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        refreshButton = new QPushButton(widget1);
        refreshButton->setObjectName("refreshButton");

        verticalLayout_3->addWidget(refreshButton);

        quitButton = new QPushButton(widget1);
        quitButton->setObjectName("quitButton");

        verticalLayout_3->addWidget(quitButton);

        splitter = new QSplitter(widget);
        splitter->setObjectName("splitter");
        splitter->setGeometry(QRect(20, 100, 541, 191));
        splitter->setOrientation(Qt::Orientation::Horizontal);
        widget2 = new QWidget(splitter);
        widget2->setObjectName("widget2");
        verticalLayout_2 = new QVBoxLayout(widget2);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        PushButton1 = new QPushButton(widget2);
        PushButton1->setObjectName("PushButton1");

        verticalLayout_2->addWidget(PushButton1);

        label1 = new QLabel(widget2);
        label1->setObjectName("label1");

        verticalLayout_2->addWidget(label1);

        splitter->addWidget(widget2);
        widget3 = new QWidget(splitter);
        widget3->setObjectName("widget3");
        verticalLayout = new QVBoxLayout(widget3);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        PushButton2 = new QPushButton(widget3);
        PushButton2->setObjectName("PushButton2");

        verticalLayout->addWidget(PushButton2);

        label2 = new QLabel(widget3);
        label2->setObjectName("label2");

        verticalLayout->addWidget(label2);

        splitter->addWidget(widget3);
        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 658, 26));
        MainWindow->setMenuBar(menuBar);
        mainToolBar = new QToolBar(MainWindow);
        mainToolBar->setObjectName("mainToolBar");
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName("statusBar");
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        refreshButton->setText(QCoreApplication::translate("MainWindow", "refresh", nullptr));
        quitButton->setText(QCoreApplication::translate("MainWindow", "quit", nullptr));
        PushButton1->setText(QCoreApplication::translate("MainWindow", "Player1", nullptr));
        label1->setText(QCoreApplication::translate("MainWindow", "Player 1 's Name", nullptr));
        PushButton2->setText(QCoreApplication::translate("MainWindow", "Player2", nullptr));
        label2->setText(QCoreApplication::translate("MainWindow", "Player 2 's Name", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
