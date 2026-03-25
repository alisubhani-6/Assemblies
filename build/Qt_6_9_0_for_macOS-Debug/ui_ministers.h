/********************************************************************************
** Form generated from reading UI file 'ministers.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MINISTERS_H
#define UI_MINISTERS_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_ministers
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QLabel *label_14;
    QLabel *label_15;

    void setupUi(QDialog *ministers)
    {
        if (ministers->objectName().isEmpty())
            ministers->setObjectName("ministers");
        ministers->resize(480, 640);
        ministers->setStyleSheet(QString::fromUtf8("background-color: lightblue;\n"
"color: black;"));
        buttonBox = new QDialogButtonBox(ministers);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(10, 600, 461, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(ministers);
        label->setObjectName("label");
        label->setGeometry(QRect(240, 150, 201, 16));
        QFont font;
        font.setPointSize(16);
        label->setFont(font);
        label_2 = new QLabel(ministers);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(240, 200, 201, 16));
        label_2->setFont(font);
        label_3 = new QLabel(ministers);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(240, 250, 211, 16));
        label_3->setFont(font);
        label_4 = new QLabel(ministers);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(240, 310, 211, 16));
        label_4->setFont(font);
        label_5 = new QLabel(ministers);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(240, 370, 201, 16));
        label_5->setFont(font);
        label_6 = new QLabel(ministers);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(240, 420, 211, 16));
        label_6->setFont(font);
        label_7 = new QLabel(ministers);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(240, 480, 201, 16));
        label_7->setFont(font);
        label_8 = new QLabel(ministers);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(120, 50, 231, 16));
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        label_8->setFont(font1);
        label_9 = new QLabel(ministers);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(20, 150, 181, 16));
        QFont font2;
        font2.setPointSize(18);
        font2.setBold(true);
        label_9->setFont(font2);
        label_10 = new QLabel(ministers);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(20, 200, 201, 16));
        label_10->setFont(font2);
        label_11 = new QLabel(ministers);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(20, 260, 201, 16));
        label_11->setFont(font2);
        label_12 = new QLabel(ministers);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(20, 310, 191, 16));
        label_12->setFont(font2);
        label_13 = new QLabel(ministers);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(20, 370, 191, 16));
        label_13->setFont(font2);
        label_14 = new QLabel(ministers);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(20, 420, 181, 16));
        label_14->setFont(font2);
        label_15 = new QLabel(ministers);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(20, 480, 201, 16));
        label_15->setFont(font2);

        retranslateUi(ministers);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, ministers, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, ministers, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(ministers);
    } // setupUi

    void retranslateUi(QDialog *ministers)
    {
        ministers->setWindowTitle(QCoreApplication::translate("ministers", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_5->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_6->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_7->setText(QCoreApplication::translate("ministers", "TextLabel", nullptr));
        label_8->setText(QCoreApplication::translate("ministers", "CABINET OF MINISTERS", nullptr));
        label_9->setText(QCoreApplication::translate("ministers", "chair minister", nullptr));
        label_10->setText(QCoreApplication::translate("ministers", "ministry of health", nullptr));
        label_11->setText(QCoreApplication::translate("ministers", "ministry of finance", nullptr));
        label_12->setText(QCoreApplication::translate("ministers", "ministry of education", nullptr));
        label_13->setText(QCoreApplication::translate("ministers", "ministry of law", nullptr));
        label_14->setText(QCoreApplication::translate("ministers", "ministry of food", nullptr));
        label_15->setText(QCoreApplication::translate("ministers", "ministry of transport", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ministers: public Ui_ministers {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MINISTERS_H
