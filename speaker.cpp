#include "speaker.h"
#include "ui_speaker.h"
#include <QMessageBox>


void speaker::setSpeaker(const Punjab &p) {
        punjabList.append(p);
        ui->label_3->setText(QString::fromStdString(p.getMname()));
    }

void speaker::setSSpeaker(const Sindh &s) {
    sindhList.append(s);
    ui->label_3->setText(QString::fromStdString(s.getMname()));
}

void speaker::setKSpeaker(const KPK &k) {
    kpkList.append(k);
    ui->label_3->setText(QString::fromStdString(k.getMname()));
}

void speaker::setBSpeaker(const Balochistan &b) {
    balochList.append(b);
    ui->label_3->setText(QString::fromStdString(b.getMname()));
}

void speaker::setNSpeaker(const National_Assembly &n) {
    nationalList.append(n);
    ui->label_3->setText(QString::fromStdString(n.getname()));
}

speaker::speaker(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::speaker)
{
    ui->setupUi(this);
    connect(ui->buttonBox, &QDialogButtonBox::accepted, this, &speaker::on_buttonBox_accepted);
}

speaker::~speaker()
{
    delete ui;
}

void speaker::on_buttonBox_accepted()
{
    bool ok;
    int content = ui->lineEdit->text().toInt(&ok);
    if (!ok) {
        QMessageBox::warning(this, tr("Invalid input"), tr("Please enter a valid seat number."));
        return;
    }

    bool found = false;
    // Search Punjab list
    for (int i = 0; i < punjabList.size(); i++) {
        if (punjabList[i].getSeat() == content) {
            ui->label_3->setText(QString::fromStdString(punjabList[i].getMname()));
            found = true;
            break;
        }
    }
    // Search Sindh list if not found
    if (!found) {
        for (int i = 0; i < sindhList.size(); i++) {
            if (sindhList[i].getSeat() == content) {
                ui->label_3->setText(QString::fromStdString(sindhList[i].getMname()));
                found = true;
                break;
            }
        }
    }
    // Search KPK list if not found
    if (!found) {
        for (int i = 0; i < kpkList.size(); i++) {
            if (kpkList[i].getSeat() == content) {
                ui->label_3->setText(QString::fromStdString(kpkList[i].getMname()));
                found = true;
                break;
            }
        }
    }
    // Search Balochistan list if not found
    if (!found) {
        for (int i = 0; i < balochList.size(); i++) {
            if (balochList[i].getSeat() == content) {
                ui->label_3->setText(QString::fromStdString(balochList[i].getMname()));
                found = true;
                break;
            }
        }
    }
    // Search National Assembly list if not found
    if (!found) {
        for (int i = 0; i < nationalList.size(); i++) {
            if (nationalList[i].getSeat() == content) {
                ui->label_3->setText(QString::fromStdString(nationalList[i].getname()));
                found = true;
                break;
            }
        }
    }
    if (!found) {
        QMessageBox::warning(this, tr("Not found"), tr("No member with that seat number."));
        return;
    }
    emit seatChanged(content);
    accept();

}

