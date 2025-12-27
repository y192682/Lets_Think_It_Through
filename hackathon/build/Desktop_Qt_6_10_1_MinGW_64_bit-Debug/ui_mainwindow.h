/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_4;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QLabel *label_3;
    QLabel *label_7;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_5;
    QVBoxLayout *verticalLayout;
    QTextEdit *inputText;
    QPushButton *analyzeButton;
    QLabel *label_6;
    QTextBrowser *outputText;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(475, 584);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(40, 40, 381, 351));
        verticalLayout_4 = new QVBoxLayout(widget);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(widget);
        label_4->setObjectName("label_4");

        verticalLayout_4->addWidget(label_4);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        label = new QLabel(widget);
        label->setObjectName("label");

        verticalLayout_2->addWidget(label);

        label_3 = new QLabel(widget);
        label_3->setObjectName("label_3");

        verticalLayout_2->addWidget(label_3);

        label_7 = new QLabel(widget);
        label_7->setObjectName("label_7");

        verticalLayout_2->addWidget(label_7);


        verticalLayout_4->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        label_5 = new QLabel(widget);
        label_5->setObjectName("label_5");

        verticalLayout_3->addWidget(label_5);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        inputText = new QTextEdit(widget);
        inputText->setObjectName("inputText");

        verticalLayout->addWidget(inputText);

        analyzeButton = new QPushButton(widget);
        analyzeButton->setObjectName("analyzeButton");

        verticalLayout->addWidget(analyzeButton);

        label_6 = new QLabel(widget);
        label_6->setObjectName("label_6");

        verticalLayout->addWidget(label_6);

        outputText = new QTextBrowser(widget);
        outputText->setObjectName("outputText");

        verticalLayout->addWidget(outputText);


        verticalLayout_3->addLayout(verticalLayout);


        verticalLayout_4->addLayout(verticalLayout_3);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt; font-weight:700;\">Let\342\200\231s Think It Through!</span></p></body></html>", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Hi! Are you facing difficulties and need to talk to someone? Tell me ", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "and I will help analyze and give some simple sugguestions! ", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700; font-style:italic;\">(note: if things are really bad pls search for professional help)</span></p></body></html>", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Type what your issue is under this box:", nullptr));
        analyzeButton->setText(QCoreApplication::translate("MainWindow", "Analyze", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Output:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
