/********************************************************************************
** Form generated from reading UI file 'MapDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAPDIALOG_H
#define UI_MAPDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MapDialog
{
public:
    QWidget *centralwidget;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MapDialog)
    {
        if (MapDialog->objectName().isEmpty())
            MapDialog->setObjectName("MapDialog");
        MapDialog->resize(800, 600);
        centralwidget = new QWidget(MapDialog);
        centralwidget->setObjectName("centralwidget");
        MapDialog->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MapDialog);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 26));
        MapDialog->setMenuBar(menubar);
        statusbar = new QStatusBar(MapDialog);
        statusbar->setObjectName("statusbar");
        MapDialog->setStatusBar(statusbar);

        retranslateUi(MapDialog);

        QMetaObject::connectSlotsByName(MapDialog);
    } // setupUi

    void retranslateUi(QMainWindow *MapDialog)
    {
        MapDialog->setWindowTitle(QCoreApplication::translate("MapDialog", "MainWindow", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MapDialog: public Ui_MapDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAPDIALOG_H
