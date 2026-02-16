/********************************************************************************
** Form generated from reading UI file 'maploader.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAPLOADER_H
#define UI_MAPLOADER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MapLoader
{
public:
    QWidget *centralwidget;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MapLoader)
    {
        if (MapLoader->objectName().isEmpty())
            MapLoader->setObjectName("MapLoader");
        MapLoader->resize(800, 600);
        centralwidget = new QWidget(MapLoader);
        centralwidget->setObjectName("centralwidget");
        MapLoader->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MapLoader);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 26));
        MapLoader->setMenuBar(menubar);
        statusbar = new QStatusBar(MapLoader);
        statusbar->setObjectName("statusbar");
        MapLoader->setStatusBar(statusbar);

        retranslateUi(MapLoader);

        QMetaObject::connectSlotsByName(MapLoader);
    } // setupUi

    void retranslateUi(QMainWindow *MapLoader)
    {
        MapLoader->setWindowTitle(QCoreApplication::translate("MapLoader", "MainWindow", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MapLoader: public Ui_MapLoader {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAPLOADER_H
