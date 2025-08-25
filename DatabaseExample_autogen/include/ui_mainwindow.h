/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QTableView *tableView;
    QPushButton *btnAll;
    QPushButton *btnComedy;
    QPushButton *btnHorror;
    QPushButton *btnClear;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 400);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        tableView = new QTableView(centralwidget);
        tableView->setObjectName("tableView");

        gridLayout->addWidget(tableView, 0, 0, 4, 1);

        btnAll = new QPushButton(centralwidget);
        btnAll->setObjectName("btnAll");

        gridLayout->addWidget(btnAll, 0, 1, 1, 1);

        btnComedy = new QPushButton(centralwidget);
        btnComedy->setObjectName("btnComedy");

        gridLayout->addWidget(btnComedy, 1, 1, 1, 1);

        btnHorror = new QPushButton(centralwidget);
        btnHorror->setObjectName("btnHorror");

        gridLayout->addWidget(btnHorror, 2, 1, 1, 1);

        btnClear = new QPushButton(centralwidget);
        btnClear->setObjectName("btnClear");

        gridLayout->addWidget(btnClear, 3, 1, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\244\320\270\320\273\321\214\320\274\321\213", nullptr));
        btnAll->setText(QCoreApplication::translate("MainWindow", "\320\222\321\201\320\265 \321\204\320\270\320\273\321\214\320\274\321\213", nullptr));
        btnComedy->setText(QCoreApplication::translate("MainWindow", "\320\232\320\276\320\274\320\265\320\264\320\270\320\270", nullptr));
        btnHorror->setText(QCoreApplication::translate("MainWindow", "\320\243\320\266\320\260\321\201\321\213", nullptr));
        btnClear->setText(QCoreApplication::translate("MainWindow", "\320\236\321\207\320\270\321\201\321\202\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
