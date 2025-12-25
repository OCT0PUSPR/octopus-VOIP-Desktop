/********************************************************************************
** Form generated from reading UI file 'OCTOPUS.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OCTOPUS_H
#define UI_OCTOPUS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_OCTOPUSClass
{
public:
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QWidget *centralWidget;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *OCTOPUSClass)
    {
        if (OCTOPUSClass->objectName().isEmpty())
            OCTOPUSClass->setObjectName("OCTOPUSClass");
        OCTOPUSClass->resize(600, 400);
        menuBar = new QMenuBar(OCTOPUSClass);
        menuBar->setObjectName("menuBar");
        OCTOPUSClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(OCTOPUSClass);
        mainToolBar->setObjectName("mainToolBar");
        OCTOPUSClass->addToolBar(mainToolBar);
        centralWidget = new QWidget(OCTOPUSClass);
        centralWidget->setObjectName("centralWidget");
        OCTOPUSClass->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(OCTOPUSClass);
        statusBar->setObjectName("statusBar");
        OCTOPUSClass->setStatusBar(statusBar);

        retranslateUi(OCTOPUSClass);

        QMetaObject::connectSlotsByName(OCTOPUSClass);
    } // setupUi

    void retranslateUi(QMainWindow *OCTOPUSClass)
    {
        OCTOPUSClass->setWindowTitle(QCoreApplication::translate("OCTOPUSClass", "OCTOPUS", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OCTOPUSClass: public Ui_OCTOPUSClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OCTOPUS_H
