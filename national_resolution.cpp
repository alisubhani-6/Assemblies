#include "national_resolution.h"
#include "ui_national_resolution.h"


void National_resolution::setResolution(const National_Assembly &n) {
    nationalList.append(n);

    if (nationalList.size() == 42) { // or 37 if you have 37 members
        QList<QLabel*> label = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7, ui->label_8, ui->label_9, ui->label_10, ui->label_11, ui->label_12, ui->label_13, ui->label_14, ui->label_15, ui->label_16, ui->label_17, ui->label_18, ui->label_19, ui->label_20, ui->label_21, ui->label_22, ui->label_23, ui->label_24, ui->label_25, ui->label_26, ui->label_27, ui->label_28, ui->label_29, ui->label_30, ui->label_31, ui->label_32, ui->label_33, ui->label_34, ui->label_35, ui->label_36, ui->label_37, ui->label_38, ui->label_39, ui->label_40, ui->label_41, ui->label_42
};
        for(int i = 0; i < 42; i++) {
            label[i]->setText(QString::fromStdString(nationalList[i].getname()));
        }
    }
}

National_resolution::National_resolution(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::National_resolution)
{
    ui->setupUi(this);
}

National_resolution::~National_resolution()
{
    delete ui;
}

void National_resolution::on_buttonBox_accepted()
{
    QList<QComboBox*> combo = {ui->comboBox, ui->comboBox_2, ui->comboBox_3, ui->comboBox_4, ui->comboBox_5,
                                ui->comboBox_6, ui->comboBox_7, ui->comboBox_8, ui->comboBox_9, ui->comboBox_10,
                                ui->comboBox_11, ui->comboBox_12, ui->comboBox_13, ui->comboBox_14, ui->comboBox_15, ui->comboBox_16, ui->comboBox_17, ui->comboBox_18, ui->comboBox_19, ui->comboBox_20, ui->comboBox_21, ui->comboBox_22, ui->comboBox_23, ui->comboBox_24, ui->comboBox_25, ui->comboBox_26, ui->comboBox_27, ui->comboBox_28, ui->comboBox_29, ui->comboBox_30, ui->comboBox_31, ui->comboBox_32, ui->comboBox_33, ui->comboBox_34, ui->comboBox_35, ui->comboBox_36, ui->comboBox_37, ui->comboBox_38, ui->comboBox_39, ui->comboBox_40, ui->comboBox_41, ui->comboBox_42
};
    int accept = 0;
    int reject = 0;
    for (int j = 0; j < 42; j++) {
        QString comboValue = combo[j]->currentText();
        if (comboValue == "YES") {
            accept += 1;
        } else {
            reject += 1;
        }
    }
    QString content = ui->lineEdit->text();
    if (accept > reject) {
        emit resolutionpassed(true, content.toStdString());
    }
}

