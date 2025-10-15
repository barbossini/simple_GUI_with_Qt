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
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actioninfo;
    QWidget *centralWidget;
    QProgressBar *progressBar;
    QPushButton *reportButton;
    QWidget *verticalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QCheckBox *status_checkBox;
    QCheckBox *XML_checkBox;
    QCheckBox *maintenance_checkBox;
    QWidget *formLayoutWidget;
    QFormLayout *formLayout;
    QPushButton *getButton;
    QPushButton *sendButton;
    QTextBrowser *getBrowser;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    QComboBox *comboBox_states;
    QComboBox *comboBox_mods;
    QComboBox *comboBox_users;
    QVBoxLayout *verticalLayout_2;
    QTextEdit *getTextEdit;
    QTextEdit *sendTextEdit;
    QWidget *widget1;
    QVBoxLayout *verticalLayout_3;
    QLineEdit *getLineEdit;
    QLineEdit *sendLineEdit;
    QMenuBar *menuBar;
    QMenu *menuAbout;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(803, 676);
        MainWindow->setAutoFillBackground(false);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 85, 255);\n"
"background-color: rgb(255, 255, 255);"));
        actioninfo = new QAction(MainWindow);
        actioninfo->setObjectName("actioninfo");
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        progressBar = new QProgressBar(centralWidget);
        progressBar->setObjectName("progressBar");
        progressBar->setGeometry(QRect(0, 280, 191, 23));
        progressBar->setStyleSheet(QString::fromUtf8("background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:0, stop:0 rgba(0, 0, 0, 255), stop:1 rgba(255, 255, 255, 255));"));
        progressBar->setValue(24);
        reportButton = new QPushButton(centralWidget);
        reportButton->setObjectName("reportButton");
        reportButton->setGeometry(QRect(10, 320, 141, 81));
        reportButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border: none;\n"
"    color: rgb(255, 255, 255);\n"
"    background-color: rgb(0, 170, 255); /* Default background color */\n"
"    font: 700 10pt \"Arial\"; /* Bold font */\n"
"    border-radius: 30px; /* Rounded corners */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: blue; /* Change background to blue when hovered */\n"
"    border-radius: 40px; /* Increase border-radius when hovered */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: green; /* Change background to green when pressed */\n"
"    border-radius: 40px; /* Keep increased border-radius when pressed */\n"
"}\n"
""));
        verticalLayoutWidget = new QWidget(centralWidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(230, 340, 323, 50));
        horizontalLayout = new QHBoxLayout(verticalLayoutWidget);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setSizeConstraint(QLayout::SizeConstraint::SetMaximumSize);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        status_checkBox = new QCheckBox(verticalLayoutWidget);
        status_checkBox->setObjectName("status_checkBox");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(status_checkBox->sizePolicy().hasHeightForWidth());
        status_checkBox->setSizePolicy(sizePolicy);
        status_checkBox->setAcceptDrops(false);
        status_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox\n"
"{\n"
"	font: 700 10pt \"Arial\";\n"
"}\n"
"\n"
"QCheckBox:indicator:checked\n"
"{\n"
"	image: url(:/Image/img/icons8-check-mark-button-48.png);\n"
"}\n"
"QCheckBox:indicator:unchecked\n"
"{\n"
"	image: url(:/Image/img/icons8-cross-mark-button-48.png);\n"
"}"));
        status_checkBox->setIconSize(QSize(24, 24));
        status_checkBox->setChecked(false);
        status_checkBox->setTristate(false);

        horizontalLayout->addWidget(status_checkBox);

        XML_checkBox = new QCheckBox(verticalLayoutWidget);
        XML_checkBox->setObjectName("XML_checkBox");
        sizePolicy.setHeightForWidth(XML_checkBox->sizePolicy().hasHeightForWidth());
        XML_checkBox->setSizePolicy(sizePolicy);
        XML_checkBox->setAcceptDrops(false);
        XML_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox\n"
"{\n"
"	font: 700 10pt \"Arial\";\n"
"}\n"
"\n"
"QCheckBox:indicator:checked\n"
"{\n"
"	image: url(:/Image/img/icons8-check-mark-button-48.png);\n"
"}\n"
"QCheckBox:indicator:unchecked\n"
"{\n"
"	image: url(:/Image/img/icons8-white-square-button-48.png);\n"
"}"));
        XML_checkBox->setIconSize(QSize(24, 24));
        XML_checkBox->setChecked(false);
        XML_checkBox->setTristate(false);

        horizontalLayout->addWidget(XML_checkBox);

        maintenance_checkBox = new QCheckBox(verticalLayoutWidget);
        maintenance_checkBox->setObjectName("maintenance_checkBox");
        sizePolicy.setHeightForWidth(maintenance_checkBox->sizePolicy().hasHeightForWidth());
        maintenance_checkBox->setSizePolicy(sizePolicy);
        maintenance_checkBox->setAcceptDrops(false);
        maintenance_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox\n"
"{\n"
"	font: 700 10pt \"Arial\";\n"
"}\n"
"\n"
"QCheckBox:indicator:checked\n"
"{\n"
"	image: url(:/Image/img/icons8-check-mark-button-48.png);\n"
"}\n"
"QCheckBox:indicator:unchecked\n"
"{\n"
"	image: url(:/Image/img/icons8-white-square-button-48.png);\n"
"}"));
        maintenance_checkBox->setIconSize(QSize(24, 24));
        maintenance_checkBox->setChecked(false);
        maintenance_checkBox->setTristate(false);

        horizontalLayout->addWidget(maintenance_checkBox);

        formLayoutWidget = new QWidget(centralWidget);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(20, 60, 81, 131));
        formLayout = new QFormLayout(formLayoutWidget);
        formLayout->setSpacing(6);
        formLayout->setContentsMargins(11, 11, 11, 11);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        getButton = new QPushButton(formLayoutWidget);
        getButton->setObjectName("getButton");
        sizePolicy.setHeightForWidth(getButton->sizePolicy().hasHeightForWidth());
        getButton->setSizePolicy(sizePolicy);
        getButton->setStyleSheet(QString::fromUtf8("QPushButton#getButton {\n"
"    border: none;\n"
"    color: rgb(255, 255, 255);\n"
"    background-color: rgb(0, 170, 255); /* Default background color */\n"
"    font: 700 10pt \"Arial\"; /* Bold font */\n"
"    border-radius: 30px; /* Rounded corners */\n"
"}\n"
"\n"
"QPushButton#getButton:hover {\n"
"    background-color: blue; /* Change background to blue when hovered */\n"
"    border-radius: 40px; /* Increase border-radius when hovered */\n"
"}\n"
"\n"
"QPushButton#getButton:pressed {\n"
"    background-color: green; /* Change background to green when pressed */\n"
"    border-radius: 40px; /* Keep increased border-radius when pressed */\n"
"}\n"
""));

        formLayout->setWidget(0, QFormLayout::FieldRole, getButton);

        sendButton = new QPushButton(formLayoutWidget);
        sendButton->setObjectName("sendButton");
        sizePolicy.setHeightForWidth(sendButton->sizePolicy().hasHeightForWidth());
        sendButton->setSizePolicy(sizePolicy);
        sendButton->setAutoFillBackground(false);
        sendButton->setStyleSheet(QString::fromUtf8("QPushButton#sendButton {\n"
"    padding: 5px; /* Ensures content does not overflow */\n"
"    border: none;\n"
"    color: rgb(255, 255, 255);\n"
"    background-color: rgb(0, 170, 255);\n"
"    font: 700 10pt \"Arial\";\n"
"    border-radius: 30px;\n"
"}\n"
"\n"
"QPushButton#sendButton:hover {\n"
"    border: none; /* Remove default border */\n"
"    color: rgb(255, 255, 255);\n"
"    background-color: rgb(0, 170, 255); /* Background color is required for border-radius to be visible */\n"
"    font: 700 10pt \"Arial\";\n"
"    border-radius: 30px; /* Rounded corners */\n"
"}\n"
"\n"
"QPushButton#sendButton:pressed {\n"
"    background-color: green; /* Change background to green when pressed */\n"
"    border-radius: 40px; /* Keep increased border-radius when pressed */\n"
"}\n"
""));

        formLayout->setWidget(1, QFormLayout::FieldRole, sendButton);

        getBrowser = new QTextBrowser(centralWidget);
        getBrowser->setObjectName("getBrowser");
        getBrowser->setGeometry(QRect(600, 20, 191, 381));
        getBrowser->setStyleSheet(QString::fromUtf8("border-color: rgb(0, 0, 255);"));
        widget = new QWidget(centralWidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(130, 50, 431, 152));
        horizontalLayout_2 = new QHBoxLayout(widget);
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName("verticalLayout");
        comboBox_states = new QComboBox(widget);
        comboBox_states->addItem(QString());
        comboBox_states->addItem(QString());
        comboBox_states->addItem(QString());
        comboBox_states->addItem(QString());
        comboBox_states->addItem(QString());
        comboBox_states->addItem(QString());
        comboBox_states->addItem(QString());
        comboBox_states->setObjectName("comboBox_states");
        QFont font;
        font.setPointSize(10);
        font.setBold(true);
        comboBox_states->setFont(font);
        comboBox_states->setStyleSheet(QString::fromUtf8("QComboBox\n"
"{\n"
"background-color:white;\n"
"}\n"
"\n"
"QComboBox:down-arrow\n"
"{\n"
"	background-color: white;\n"
"	image: url(:/Image/img/icons8-down-arrow-64.png);\n"
"	width :50px;\n"
"	height:50px;\n"
"}"));

        verticalLayout->addWidget(comboBox_states);

        comboBox_mods = new QComboBox(widget);
        comboBox_mods->addItem(QString());
        comboBox_mods->addItem(QString());
        comboBox_mods->addItem(QString());
        comboBox_mods->addItem(QString());
        comboBox_mods->setObjectName("comboBox_mods");
        comboBox_mods->setFont(font);

        verticalLayout->addWidget(comboBox_mods);

        comboBox_users = new QComboBox(widget);
        comboBox_users->addItem(QString());
        comboBox_users->addItem(QString());
        comboBox_users->addItem(QString());
        comboBox_users->setObjectName("comboBox_users");
        comboBox_users->setFont(font);

        verticalLayout->addWidget(comboBox_users);


        horizontalLayout_2->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setObjectName("verticalLayout_2");
        getTextEdit = new QTextEdit(widget);
        getTextEdit->setObjectName("getTextEdit");
        getTextEdit->setStyleSheet(QString::fromUtf8("border-color: rgb(0, 0, 255);"));

        verticalLayout_2->addWidget(getTextEdit);

        sendTextEdit = new QTextEdit(widget);
        sendTextEdit->setObjectName("sendTextEdit");
        sendTextEdit->setStyleSheet(QString::fromUtf8("border-color: rgb(0, 0, 255);"));

        verticalLayout_2->addWidget(sendTextEdit);


        horizontalLayout_2->addLayout(verticalLayout_2);

        widget1 = new QWidget(centralWidget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(300, 230, 261, 91));
        verticalLayout_3 = new QVBoxLayout(widget1);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        getLineEdit = new QLineEdit(widget1);
        getLineEdit->setObjectName("getLineEdit");
        getLineEdit->setAutoFillBackground(true);

        verticalLayout_3->addWidget(getLineEdit);

        sendLineEdit = new QLineEdit(widget1);
        sendLineEdit->setObjectName("sendLineEdit");

        verticalLayout_3->addWidget(sendLineEdit);

        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 803, 22));
        menuAbout = new QMenu(menuBar);
        menuAbout->setObjectName("menuAbout");
        MainWindow->setMenuBar(menuBar);
        mainToolBar = new QToolBar(MainWindow);
        mainToolBar->setObjectName("mainToolBar");
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName("statusBar");
        MainWindow->setStatusBar(statusBar);
        QWidget::setTabOrder(sendTextEdit, reportButton);
        QWidget::setTabOrder(reportButton, maintenance_checkBox);
        QWidget::setTabOrder(maintenance_checkBox, XML_checkBox);
        QWidget::setTabOrder(XML_checkBox, status_checkBox);
        QWidget::setTabOrder(status_checkBox, getButton);
        QWidget::setTabOrder(getButton, sendButton);
        QWidget::setTabOrder(sendButton, comboBox_mods);
        QWidget::setTabOrder(comboBox_mods, comboBox_states);
        QWidget::setTabOrder(comboBox_states, comboBox_users);
        QWidget::setTabOrder(comboBox_users, getBrowser);
        QWidget::setTabOrder(getBrowser, getTextEdit);
        QWidget::setTabOrder(getTextEdit, getLineEdit);
        QWidget::setTabOrder(getLineEdit, sendLineEdit);

        menuBar->addAction(menuAbout->menuAction());
        menuAbout->addAction(actioninfo);

        retranslateUi(MainWindow);
        QObject::connect(maintenance_checkBox, &QCheckBox::toggled, XML_checkBox, &QCheckBox::setChecked);
        QObject::connect(maintenance_checkBox, &QCheckBox::toggled, status_checkBox, &QCheckBox::setChecked);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actioninfo->setText(QCoreApplication::translate("MainWindow", "info", nullptr));
        reportButton->setText(QCoreApplication::translate("MainWindow", "Generate report", nullptr));
        status_checkBox->setText(QCoreApplication::translate("MainWindow", "status", nullptr));
        XML_checkBox->setText(QCoreApplication::translate("MainWindow", "XML", nullptr));
        maintenance_checkBox->setText(QCoreApplication::translate("MainWindow", "maintenance", nullptr));
        getButton->setText(QCoreApplication::translate("MainWindow", "Get", nullptr));
        sendButton->setText(QCoreApplication::translate("MainWindow", "Send", nullptr));
        comboBox_states->setItemText(0, QCoreApplication::translate("MainWindow", "fully_retracted", nullptr));
        comboBox_states->setItemText(1, QCoreApplication::translate("MainWindow", "parking", nullptr));
        comboBox_states->setItemText(2, QCoreApplication::translate("MainWindow", "deploying", nullptr));
        comboBox_states->setItemText(3, QCoreApplication::translate("MainWindow", "rectrating", nullptr));
        comboBox_states->setItemText(4, QCoreApplication::translate("MainWindow", "fully_deployed", nullptr));
        comboBox_states->setItemText(5, QCoreApplication::translate("MainWindow", "tilting", nullptr));
        comboBox_states->setItemText(6, QCoreApplication::translate("MainWindow", "fully_tilted", nullptr));

        comboBox_mods->setItemText(0, QCoreApplication::translate("MainWindow", "admin_operator", nullptr));
        comboBox_mods->setItemText(1, QCoreApplication::translate("MainWindow", "maintenance_operator", nullptr));
        comboBox_mods->setItemText(2, QCoreApplication::translate("MainWindow", "test_operator", nullptr));
        comboBox_mods->setItemText(3, QCoreApplication::translate("MainWindow", "user_operator", nullptr));

        comboBox_users->setItemText(0, QCoreApplication::translate("MainWindow", "abc", nullptr));
        comboBox_users->setItemText(1, QCoreApplication::translate("MainWindow", "def", nullptr));
        comboBox_users->setItemText(2, QCoreApplication::translate("MainWindow", "hij", nullptr));

        menuAbout->setTitle(QCoreApplication::translate("MainWindow", "About", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
