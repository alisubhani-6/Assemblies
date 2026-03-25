/********************************************************************************
** Form generated from reading UI file 'person.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PERSON_H
#define UI_PERSON_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Person
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label_12;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QLabel *label_15;
    QLabel *label_13;
    QLabel *label_14;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit_2;
    QLineEdit *lineEdit_3;
    QLineEdit *lineEdit_5;
    QLineEdit *lineEdit_7;
    QLineEdit *lineEdit_6;
    QLineEdit *lineEdit_4;
    QLabel *label_16;
    QLabel *label_17;

    void setupUi(QDialog *Person)
    {
        if (Person->objectName().isEmpty())
            Person->setObjectName("Person");
        Person->resize(640, 480);
        Person->setStyleSheet(QString::fromUtf8("background-color : #D2B48C;\n"
"color:black;"));
        buttonBox = new QDialogButtonBox(Person);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(10, 440, 621, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label_12 = new QLabel(Person);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(40, 250, 58, 16));
        verticalLayoutWidget = new QWidget(Person);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(20, 70, 160, 361));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_8 = new QLabel(verticalLayoutWidget);
        label_8->setObjectName("label_8");

        verticalLayout->addWidget(label_8);

        label_9 = new QLabel(verticalLayoutWidget);
        label_9->setObjectName("label_9");

        verticalLayout->addWidget(label_9);

        label_10 = new QLabel(verticalLayoutWidget);
        label_10->setObjectName("label_10");

        verticalLayout->addWidget(label_10);

        label_11 = new QLabel(verticalLayoutWidget);
        label_11->setObjectName("label_11");

        verticalLayout->addWidget(label_11);

        label_15 = new QLabel(verticalLayoutWidget);
        label_15->setObjectName("label_15");

        verticalLayout->addWidget(label_15);

        label_13 = new QLabel(verticalLayoutWidget);
        label_13->setObjectName("label_13");

        verticalLayout->addWidget(label_13);

        label_14 = new QLabel(verticalLayoutWidget);
        label_14->setObjectName("label_14");

        verticalLayout->addWidget(label_14);

        verticalLayoutWidget_2 = new QWidget(Person);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(210, 70, 231, 361));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(verticalLayoutWidget_2);
        label->setObjectName("label");

        verticalLayout_2->addWidget(label);

        label_2 = new QLabel(verticalLayoutWidget_2);
        label_2->setObjectName("label_2");

        verticalLayout_2->addWidget(label_2);

        label_3 = new QLabel(verticalLayoutWidget_2);
        label_3->setObjectName("label_3");

        verticalLayout_2->addWidget(label_3);

        label_4 = new QLabel(verticalLayoutWidget_2);
        label_4->setObjectName("label_4");

        verticalLayout_2->addWidget(label_4);

        label_5 = new QLabel(verticalLayoutWidget_2);
        label_5->setObjectName("label_5");

        verticalLayout_2->addWidget(label_5);

        label_6 = new QLabel(verticalLayoutWidget_2);
        label_6->setObjectName("label_6");

        verticalLayout_2->addWidget(label_6);

        label_7 = new QLabel(verticalLayoutWidget_2);
        label_7->setObjectName("label_7");

        verticalLayout_2->addWidget(label_7);

        lineEdit = new QLineEdit(Person);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(471, 90, 125, 21));
        lineEdit->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        lineEdit_2 = new QLineEdit(Person);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setGeometry(QRect(471, 140, 125, 21));
        lineEdit_2->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        lineEdit_3 = new QLineEdit(Person);
        lineEdit_3->setObjectName("lineEdit_3");
        lineEdit_3->setGeometry(QRect(471, 190, 125, 21));
        lineEdit_3->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        lineEdit_5 = new QLineEdit(Person);
        lineEdit_5->setObjectName("lineEdit_5");
        lineEdit_5->setGeometry(QRect(471, 290, 125, 21));
        lineEdit_5->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        lineEdit_7 = new QLineEdit(Person);
        lineEdit_7->setObjectName("lineEdit_7");
        lineEdit_7->setGeometry(QRect(471, 390, 125, 21));
        lineEdit_7->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        lineEdit_6 = new QLineEdit(Person);
        lineEdit_6->setObjectName("lineEdit_6");
        lineEdit_6->setGeometry(QRect(471, 340, 125, 21));
        lineEdit_6->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        lineEdit_4 = new QLineEdit(Person);
        lineEdit_4->setObjectName("lineEdit_4");
        lineEdit_4->setGeometry(QRect(471, 240, 125, 21));
        lineEdit_4->setStyleSheet(QString::fromUtf8("border: 2px solid black;"));
        label_16 = new QLabel(Person);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(500, 40, 81, 31));
        QFont font;
        font.setPointSize(21);
        label_16->setFont(font);
        label_17 = new QLabel(Person);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(110, 30, 171, 21));
        QFont font1;
        font1.setPointSize(23);
        label_17->setFont(font1);

        retranslateUi(Person);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, Person, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, Person, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(Person);
    } // setupUi

    void retranslateUi(QDialog *Person)
    {
        Person->setWindowTitle(QCoreApplication::translate("Person", "Dialog", nullptr));
        label_12->setText(QString());
        label_8->setText(QCoreApplication::translate("Person", "NAME:", nullptr));
        label_9->setText(QCoreApplication::translate("Person", "AGE:", nullptr));
        label_10->setText(QCoreApplication::translate("Person", "CITY:", nullptr));
        label_11->setText(QCoreApplication::translate("Person", "ELECTION NUMBER:", nullptr));
        label_15->setText(QCoreApplication::translate("Person", "PROFESSION:", nullptr));
        label_13->setText(QCoreApplication::translate("Person", "PARTY:", nullptr));
        label_14->setText(QCoreApplication::translate("Person", "SEAT NUMBER:", nullptr));
        label->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_5->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_6->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_7->setText(QCoreApplication::translate("Person", "TextLabel", nullptr));
        label_16->setText(QCoreApplication::translate("Person", "change:", nullptr));
        label_17->setText(QCoreApplication::translate("Person", "Personal Details", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Person: public Ui_Person {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSON_H
