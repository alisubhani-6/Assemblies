/********************************************************************************
** Form generated from reading UI file 'provincial_resolution.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PROVINCIAL_RESOLUTION_H
#define UI_PROVINCIAL_RESOLUTION_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>

QT_BEGIN_NAMESPACE

class Ui_provincial_resolution
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QPlainTextEdit *plainTextEdit;

    void setupUi(QDialog *provincial_resolution)
    {
        if (provincial_resolution->objectName().isEmpty())
            provincial_resolution->setObjectName("provincial_resolution");
        provincial_resolution->resize(464, 434);
        buttonBox = new QDialogButtonBox(provincial_resolution);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(150, 390, 301, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(provincial_resolution);
        label->setObjectName("label");
        label->setGeometry(QRect(100, 20, 261, 41));
        QFont font;
        font.setPointSize(25);
        font.setBold(true);
        label->setFont(font);
        plainTextEdit = new QPlainTextEdit(provincial_resolution);
        plainTextEdit->setObjectName("plainTextEdit");
        plainTextEdit->setGeometry(QRect(10, 80, 431, 261));

        retranslateUi(provincial_resolution);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, provincial_resolution, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, provincial_resolution, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(provincial_resolution);
    } // setupUi

    void retranslateUi(QDialog *provincial_resolution)
    {
        provincial_resolution->setWindowTitle(QCoreApplication::translate("provincial_resolution", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("provincial_resolution", "Provincial resolutions", nullptr));
        plainTextEdit->setPlainText(QString());
    } // retranslateUi

};

namespace Ui {
    class provincial_resolution: public Ui_provincial_resolution {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PROVINCIAL_RESOLUTION_H
