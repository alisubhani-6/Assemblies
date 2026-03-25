/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_3;
    QPushButton *pushButton_2;
    QPushButton *pushButton_5;
    QPushButton *pushButton_4;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 602);
        MainWindow->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setStyleSheet(QString::fromUtf8("background-color: green;\n"
"  "));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        QFont font;
        font.setBold(true);
        pushButton->setFont(font);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font-size: 24px;\n"
"    font-weight: bold;\n"
"    border-radius: 10px;\n"
"    border: 2px solid #2c3e50;\n"
"    background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 #ecf0f1, stop:1 #bdc3c7);\n"
"    padding: 10px;\n"
"    color: #2c3e50;\n"
"    background-image: url(:/images/flag_icon.png);\n"
"    background-repeat: no-repeat;\n"
"    background-position: right center;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 #dff9fb, stop:1 #7ed6df);\n"
"    border: 2px solid #1abc9c;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #74b9ff;\n"
"    color: white;\n"
"}"));

        gridLayout->addWidget(pushButton, 2, 0, 1, 2);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setFont(font);
        pushButton_3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font-size: 22px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    border: none;\n"
"    padding: 15px;\n"
"    background-color: rgba(44, 62, 80, 0.7);\n"
"    box-shadow: 0 4px 8px rgba(0, 0, 0, 0.3);\n"
"    background-repeat: no-repeat;\n"
"    background-position: 15px center;\n"
"    background-size: 32px 32px;\n"
"    padding-left: 60px; /* for flag space */\n"
"    transition: all 0.3s ease-in-out;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(52, 152, 219, 0.85);\n"
"    color: #ecf0f1;\n"
"    box-shadow: 0 6px 12px rgba(52, 152, 219, 0.6);\n"
"    transform: scale(1.05);\n"
"}"));

        gridLayout->addWidget(pushButton_3, 0, 1, 1, 1);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setFont(font);
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font-size: 22px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    border: none;\n"
"    padding: 15px;\n"
"    background-color: rgba(44, 62, 80, 0.7);\n"
"    box-shadow: 0 4px 8px rgba(0, 0, 0, 0.3);\n"
"    background-repeat: no-repeat;\n"
"    background-position: 15px center;\n"
"    background-size: 32px 32px;\n"
"    padding-left: 60px; /* for flag space */\n"
"    transition: all 0.3s ease-in-out;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(52, 152, 219, 0.85);\n"
"    color: #ecf0f1;\n"
"    box-shadow: 0 6px 12px rgba(52, 152, 219, 0.6);\n"
"    transform: scale(1.05);\n"
"}"));

        gridLayout->addWidget(pushButton_2, 0, 0, 1, 1);

        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setFont(font);
        pushButton_5->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font-size: 22px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    border: none;\n"
"    padding: 15px;\n"
"    background-color: rgba(44, 62, 80, 0.7);\n"
"    box-shadow: 0 4px 8px rgba(0, 0, 0, 0.3);\n"
"    background-repeat: no-repeat;\n"
"    background-position: 15px center;\n"
"    background-size: 32px 32px;\n"
"    padding-left: 60px; /* for flag space */\n"
"    transition: all 0.3s ease-in-out;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(52, 152, 219, 0.85);\n"
"    color: #ecf0f1;\n"
"    box-shadow: 0 6px 12px rgba(52, 152, 219, 0.6);\n"
"    transform: scale(1.05);\n"
"}"));

        gridLayout->addWidget(pushButton_5, 3, 1, 1, 1);

        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setFont(font);
        pushButton_4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font-size: 22px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    border: none;\n"
"    padding: 15px;\n"
"    background-color: rgba(44, 62, 80, 0.7);\n"
"    box-shadow: 0 4px 8px rgba(0, 0, 0, 0.3);\n"
"    background-repeat: no-repeat;\n"
"    background-position: 15px center;\n"
"    background-size: 32px 32px;\n"
"    padding-left: 60px; /* for flag space */\n"
"    transition: all 0.3s ease-in-out;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(52, 152, 219, 0.85);\n"
"    color: #ecf0f1;\n"
"    box-shadow: 0 6px 12px rgba(52, 152, 219, 0.6);\n"
"    transform: scale(1.05);\n"
"}"));

        gridLayout->addWidget(pushButton_4, 3, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 24));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "NATIONAL ASSEMBLY", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "K.P.K", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "punjab", nullptr));
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "sindh", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "Balochistan", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
