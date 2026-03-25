#include "kpk_resolution.h"
#include "ui_kpk_resolution.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>

void kpk_resolution::setResolution(const KPK &k) {
    kpkList.append(k);

    if (kpkList.size() == 20) { // or 37 if you have 37 members
        QList<QLabel*> label = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7, ui->label_8, ui->label_9, ui->label_10, ui->label_11, ui->label_12, ui->label_13, ui->label_14, ui->label_15, ui->label_16, ui->label_17, ui->label_18, ui->label_19, ui->label_20};
        for(int i = 0; i < 20; i++) {
            label[i]->setText(QString::fromStdString(kpkList[i].getMname()));
        }
    }
}

kpk_resolution::kpk_resolution(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::kpk_resolution)
{
    ui->setupUi(this);
}

kpk_resolution::~kpk_resolution()
{
    delete ui;
}

void kpk_resolution::on_buttonBox_accepted()
{
    QList<QComboBox*> combo = {ui->comboBox, ui->comboBox_2, ui->comboBox_3, ui->comboBox_4, ui->comboBox_5,
                                ui->comboBox_6, ui->comboBox_7, ui->comboBox_8, ui->comboBox_9, ui->comboBox_10,
                                ui->comboBox_11, ui->comboBox_12, ui->comboBox_13, ui->comboBox_14, ui->comboBox_15,
        ui->comboBox_16, ui->comboBox_17, ui->comboBox_18, ui->comboBox_19, ui->comboBox_20};
    int accept = 0;
    int reject = 0;
    for (int j = 0; j < 20; j++) {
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

