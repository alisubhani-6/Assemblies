#include "ministers.h"
#include "ui_ministers.h"
#include "mycode.h"
#include <QList>
#include <QLabel>
#include <QComboBox>


void ministers::setCabinet(const Punjab &p) {
    cabinetList.append(p);
    QList<QLabel*> labelNum = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    // Display the names in the labels
    int count = cabinetList.size();
    for (int a = 0; a < count && a < labelNum.size(); a++) {
        labelNum[a]->setText(QString::fromStdString(cabinetList[a].getMname()));
    }
    // Optionally clear unused labels
    for (int a = count; a < labelNum.size(); a++) {
        labelNum[a]->clear();
    }
}

void ministers::setSCabinet(const Sindh &s) {
    ScabinetList.append(s);
    QList<QLabel*> labelNum = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    // Display the names in the labels
    int count = ScabinetList.size();
    for (int a = 0; a < count && a < labelNum.size(); a++) {
        labelNum[a]->setText(QString::fromStdString(ScabinetList[a].getMname()));
    }
    // Optionally clear unused labels
    for (int a = count; a < labelNum.size(); a++) {
        labelNum[a]->clear();
    }
}

void ministers::setKCabinet(const KPK &k) {
    KcabinetList.append(k);
    QList<QLabel*> labelNum = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    // Display the names in the labels
    int count = KcabinetList.size();
    for (int a = 0; a < count && a < labelNum.size(); a++) {
        labelNum[a]->setText(QString::fromStdString(KcabinetList[a].getMname()));
    }
    // Optionally clear unused labels
    for (int a = count; a < labelNum.size(); a++) {
        labelNum[a]->clear();
    }
}

void ministers::setBCabinet(const Balochistan &b) {
    BcabinetList.append(b);
    QList<QLabel*> labelNum = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    // Display the names in the labels
    int count = BcabinetList.size();
    for (int a = 0; a < count && a < labelNum.size(); a++) {
        labelNum[a]->setText(QString::fromStdString(BcabinetList[a].getMname()));
    }
    // Optionally clear unused labels
    for (int a = count; a < labelNum.size(); a++) {
        labelNum[a]->clear();
    }
}

void ministers::setNCabinet(const National_Assembly &n) {
    NcabinetList.append(n);
    QList<QLabel*> labelNum = {ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    // Display the names in the labels
    int count = NcabinetList.size();
    for (int a = 0; a < count && a < labelNum.size(); a++) {
        labelNum[a]->setText(QString::fromStdString(NcabinetList[a].getname()));
    }
    // Optionally clear unused labels
    for (int a = count; a < labelNum.size(); a++) {
        labelNum[a]->clear();
    }
}

void ministers::clearCabinet() {
    cabinetList.clear();
    // Also clear the UI if needed
}

ministers::ministers(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ministers)
{
    ui->setupUi(this);
}

ministers::~ministers()
{
    delete ui;
}
