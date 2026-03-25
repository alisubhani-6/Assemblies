/********************************************************************************
** Form generated from reading UI file 'speaker.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SPEAKER_H
#define UI_SPEAKER_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>

QT_BEGIN_NAMESPACE

class Ui_speaker
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLineEdit *lineEdit;
    QLabel *label_5;
    QLabel *label_6;

    void setupUi(QDialog *speaker)
    {
        if (speaker->objectName().isEmpty())
            speaker->setObjectName("speaker");
        speaker->resize(480, 622);
        buttonBox = new QDialogButtonBox(speaker);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(10, 570, 461, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(speaker);
        label->setObjectName("label");
        label->setGeometry(QRect(140, 30, 191, 31));
        QFont font;
        font.setPointSize(25);
        font.setBold(true);
        label->setFont(font);
        label_2 = new QLabel(speaker);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 130, 151, 16));
        QFont font1;
        font1.setPointSize(18);
        font1.setBold(true);
        label_2->setFont(font1);
        label_3 = new QLabel(speaker);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(130, 200, 291, 16));
        QFont font2;
        font2.setPointSize(18);
        label_3->setFont(font2);
        label_4 = new QLabel(speaker);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(50, 300, 131, 16));
        label_4->setFont(font1);
        lineEdit = new QLineEdit(speaker);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(150, 340, 231, 21));
        label_5 = new QLabel(speaker);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(30, 420, 351, 16));
        label_6 = new QLabel(speaker);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(30, 450, 301, 16));

        retranslateUi(speaker);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, speaker, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, speaker, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(speaker);
    } // setupUi

    void retranslateUi(QDialog *speaker)
    {
        speaker->setWindowTitle(QCoreApplication::translate("speaker", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("speaker", "change speaker", nullptr));
        label_2->setText(QCoreApplication::translate("speaker", "Current Speaker:", nullptr));
        label_3->setText(QCoreApplication::translate("speaker", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("speaker", "New Speaker:", nullptr));
        label_5->setText(QCoreApplication::translate("speaker", "Note: please enter the seat number of the member.", nullptr));
        label_6->setText(QCoreApplication::translate("speaker", "Note: you cannot change a member twice.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class speaker: public Ui_speaker {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SPEAKER_H
