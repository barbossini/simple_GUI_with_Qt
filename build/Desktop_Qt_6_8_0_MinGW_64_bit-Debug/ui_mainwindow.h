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
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QLineEdit *displayLineEdit;
    QWidget *widget;
    QHBoxLayout *globalHorizontalLayout;
    QVBoxLayout *labelVerticalLayout;
    QLabel *usernameLabel;
    QLabel *passwordLabel;
    QVBoxLayout *LineEditVerticalLayout;
    QLineEdit *usernameLineEdit;
    QLineEdit *passwordLineEdit;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(400, 300);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        displayLineEdit = new QLineEdit(centralWidget);
        displayLineEdit->setObjectName("displayLineEdit");
        displayLineEdit->setGeometry(QRect(0, 80, 391, 41));
        displayLineEdit->setEchoMode(QLineEdit::EchoMode::Normal);
        displayLineEdit->setReadOnly(true);
        widget = new QWidget(centralWidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(50, 20, 177, 54));
        globalHorizontalLayout = new QHBoxLayout(widget);
        globalHorizontalLayout->setSpacing(6);
        globalHorizontalLayout->setContentsMargins(11, 11, 11, 11);
        globalHorizontalLayout->setObjectName("globalHorizontalLayout");
        globalHorizontalLayout->setContentsMargins(0, 0, 0, 0);
        labelVerticalLayout = new QVBoxLayout();
        labelVerticalLayout->setSpacing(6);
        labelVerticalLayout->setObjectName("labelVerticalLayout");
        usernameLabel = new QLabel(widget);
        usernameLabel->setObjectName("usernameLabel");

        labelVerticalLayout->addWidget(usernameLabel);

        passwordLabel = new QLabel(widget);
        passwordLabel->setObjectName("passwordLabel");

        labelVerticalLayout->addWidget(passwordLabel);


        globalHorizontalLayout->addLayout(labelVerticalLayout);

        LineEditVerticalLayout = new QVBoxLayout();
        LineEditVerticalLayout->setSpacing(6);
        LineEditVerticalLayout->setObjectName("LineEditVerticalLayout");
        usernameLineEdit = new QLineEdit(widget);
        usernameLineEdit->setObjectName("usernameLineEdit");

        LineEditVerticalLayout->addWidget(usernameLineEdit);

        passwordLineEdit = new QLineEdit(widget);
        passwordLineEdit->setObjectName("passwordLineEdit");
        passwordLineEdit->setEchoMode(QLineEdit::EchoMode::Password);

        LineEditVerticalLayout->addWidget(passwordLineEdit);


        globalHorizontalLayout->addLayout(LineEditVerticalLayout);

        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 400, 22));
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
        usernameLabel->setText(QCoreApplication::translate("MainWindow", "Username", nullptr));
        passwordLabel->setText(QCoreApplication::translate("MainWindow", "Password", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
