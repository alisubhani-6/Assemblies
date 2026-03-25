#include "sindh_resolution.h"
#include "ui_sindh_resolution.h"
#include <QList>
#include <QLabel>
#include <QComboBox>
#include <QFile>
#include <QTextStream>
#include <QDebug>

void sindh_resolution::setResolution(const Sindh &s) {
    SindhList.append(s);

    if (SindhList.size() == 24) {
        QList<QLabel*> label = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7, ui->label_8, ui->label_9, ui->label_10, ui->label_11, ui->label_12, ui->label_13, ui->label_14, ui->label_15, ui->label_16, ui->label_17, ui->label_18, ui->label_19, ui->label_20, ui->label_21, ui->label_22, ui->label_23, ui->label_24};
        for(int i = 0; i < 24; i++) {
            label[i]->setText(QString::fromStdString(SindhList[i].getMname()));
        }
    }
}

sindh_resolution::sindh_resolution(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::sindh_resolution)
{
    ui->setupUi(this);
}

sindh_resolution::~sindh_resolution()
{
    delete ui;
}

void sindh_resolution::on_buttonBox_accepted()
{
    QList<QComboBox*> combo = {ui->comboBox, ui->comboBox_2, ui->comboBox_3, ui->comboBox_4, ui->comboBox_5,
                                ui->comboBox_6, ui->comboBox_7, ui->comboBox_8, ui->comboBox_9, ui->comboBox_10,
                                ui->comboBox_11, ui->comboBox_12, ui->comboBox_13, ui->comboBox_14, ui->comboBox_15,
                                ui->comboBox_16, ui->comboBox_17, ui->comboBox_18, ui->comboBox_19, ui->comboBox_20,
                                ui->comboBox_21, ui->comboBox_22, ui->comboBox_23, ui->comboBox_24};
    int accept = 0;
    int reject = 0;
    for (int j = 0; j < 24; j++) {
        QString comboValue = combo[j]->currentText();
        if (comboValue == "YES") {
            accept += 1;
        } else {
            reject += 1;
        }
    }

    if (accept > reject) {
        QFile file("/Users/mahamfatima/Desktop/files/resolution.txt");
        file.open(QIODevice::Append | QIODevice::Text);
        QTextStream out(&file);
        file.seek(0);
        QString content = ui->lineEdit->text();
        out << "\n" << content;
        file.close();
        emit resolutionpassed(true, content.toStdString());
    }
}

