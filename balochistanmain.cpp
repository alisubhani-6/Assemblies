#include "balochistanmain.h"
#include "ui_balochistanmain.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QString>
#include "mycode.h"
#include <QMessageBox>
#include "speaker.h"


balochistanmain::balochistanmain(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::balochistanmain)
{
    ui->setupUi(this);

    QFile file1("/Users/mahamfatima/Desktop/files/balochistan_names.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/balochistan_age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/balochistan_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/balochistan_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/balochistan_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/balochistan_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/balochistan_seat.txt");

    if (!file1.open(QIODevice::ReadOnly) ||
        !file2.open(QIODevice::ReadOnly) ||
        !file3.open(QIODevice::ReadOnly) ||
        !file4.open(QIODevice::ReadOnly) ||
        !file5.open(QIODevice::ReadOnly) ||
        !file6.open(QIODevice::ReadOnly) ||
        !file7.open(QIODevice::ReadOnly)) {
        qDebug() << "Failed to open one or more files!";
        return;
    }

    QTextStream in_1(&file1);
    QTextStream in_2(&file2);
    QTextStream in_3(&file3);
    QTextStream in_4(&file4);
    QTextStream in_5(&file5);
    QTextStream in_6(&file6);
    QTextStream in_7(&file7);

    for (int i = 0; i < 17; ++i) {
        std::string c = in_3.readLine().toStdString();
        std::string num = in_4.readLine().toStdString();
        std::string p = "balochistan";
        std::string Mn = in_1.readLine().toStdString();
        int Mg = in_2.readLine().toInt();
        std::string Mpo = in_5.readLine().toStdString();
        std::string Mpa = in_6.readLine().toStdString();
        int se = in_7.readLine().toInt();

        B[i] = Balochistan(c, num, p, Mn, Mg, Mpo, Mpa, se);
    }

    file1.close();
    file2.close();
    file3.close();
    file4.close();
    file5.close();
    file6.close();
    file7.close();

    B[17].setBSpeaker();
    B[0].setBMinister();
    B[15].setBMinister();
    B[12].setBMinister();
    B[7].setBMinister();
    B[2].setBMinister();
    B[16].setBMinister();
    B[3].setBMinister();

    QList <QPushButton*> release = {ui->pushButton,ui->pushButton_2, ui->pushButton_3, ui->pushButton_4,
                                     ui->pushButton_5, ui->pushButton_6, ui->pushButton_7, ui->pushButton_8,
                                     ui->pushButton_9, ui->pushButton_10, ui->pushButton_11, ui->pushButton_12,
                                     ui->pushButton_13, ui->pushButton_14, ui->pushButton_15, ui->pushButton_16,
                                    ui->pushButton_17};

    for (int x = 0; x < 17; x++) {
        QString content = QString::fromStdString(B[x].getMname());
        release[x]->setText(content);
    }
}

balochistanmain::~balochistanmain()
{
    delete ui;
}

void balochistanmain::on_pushButton_17_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[16]);
    yet->exec();
    B[16] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[0]);
    yet->exec();
    B[0] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_2_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[1]);
    yet->exec();
    B[1] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_3_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[2]);
    yet->exec();
    B[2] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_4_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[3]);
    yet->exec();
    B[3] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_5_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[4]);
    yet->exec();
    B[4] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_6_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[5]);
    yet->exec();
    B[5] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_7_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[6]);
    yet->exec();
    B[6] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_8_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[7]);
    yet->exec();
    B[7] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_9_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[8]);
    yet->exec();
    B[8] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_10_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[9]);
    yet->exec();
    B[9] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_11_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[10]);
    yet->exec();
    B[10] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_12_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[11]);
    yet->exec();
    B[11] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_13_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[12]);
    yet->exec();
    B[12] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_14_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[13]);
    yet->exec();
    B[13] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_15_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[14]);
    yet->exec();
    B[14] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_16_clicked()
{
    yet = new Person(this);
    yet -> show();
    yet -> setBPerson(B[15]);
    yet->exec();
    B[15] = yet->getBPerson();
    delete yet;
}


void balochistanmain::on_pushButton_20_clicked()
{
    yet2 = new speaker(this);
    connect(yet2, &speaker::seatChanged, this, &balochistanmain::seatChanged);
    yet2 -> show();
    for(int k=0; k<17; k++){
        if(B[k].getBSpeaker() == "yes"){
            yet2->setBSpeaker(B[k]);
        }
    }
    for(int j=0; j<17; j++){
        yet2->setBSpeaker(B[j]);
    }
}

void balochistanmain::seatChanged(int seatNumber) {
    // List of all seat buttons for Balochistan (adjust if you have a different number)
    QList<QPushButton*> button = {
        ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5,
        ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10,
        ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15,
        ui->pushButton_16, ui->pushButton_17
    };

    const int seatCount = button.size(); // should be 17 for Balochistan
    int speakerIdx = seatCount - 1; // last seat is the speaker
    int seatIdx = -1;

    // Find the index of the seat with the given seat number
    for (int i = 0; i < seatCount; ++i) {
        if (B[i].getSeat() == seatNumber) {
            seatIdx = i;
            break;
        }
    }

    if (seatIdx == -1) {
        QMessageBox::warning(this, "Error", "No member found with the given seat number.");
        return;
    }

    // Swap the speaker and the selected seat
    Balochistan tempMember = B[speakerIdx];
    B[speakerIdx] = B[seatIdx];
    B[seatIdx] = tempMember;

    // Update only the swapped buttons
    if (button[speakerIdx])
        button[speakerIdx]->setText(QString::fromStdString(B[speakerIdx].getMname()));
    if (button[seatIdx])
        button[seatIdx]->setText(QString::fromStdString(B[seatIdx].getMname()));
}

void balochistanmain::on_pushButton_18_clicked()
{
    yet3 = new ministers(this);
    yet3 -> show();
    for(int i=0; i<17; i++){
        if(B[i].getBMinister() == "yes"){
            yet3 -> setBCabinet(B[i]);
        }
    }
}


void balochistanmain::on_pushButton_19_clicked()
{
    yet4 = new balochistan_resolution(this);
    yet4 -> show();
    for(int k=0; k<16; k++){
        yet4->setResolution(B[k]);
    }
}


void balochistanmain::on_pushButton_21_clicked()
{
    QFile file1("/Users/mahamfatima/Desktop/files/balochistan_names.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/balochistan_age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/balochistan_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/balochistan_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/balochistan_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/balochistan_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/balochistan_seat.txt");

    if (!file1.open(QIODevice::WriteOnly) ||
        !file2.open(QIODevice::WriteOnly) ||
        !file3.open(QIODevice::WriteOnly) ||
        !file4.open(QIODevice::WriteOnly) ||
        !file5.open(QIODevice::WriteOnly) ||
        !file6.open(QIODevice::WriteOnly) ||
        !file7.open(QIODevice::WriteOnly)) {
        qDebug() << "Failed to open one or more files!";
        return;
    }

    QTextStream out_1(&file1);
    QTextStream out_2(&file2);
    QTextStream out_3(&file3);
    QTextStream out_4(&file4);
    QTextStream out_5(&file5);
    QTextStream out_6(&file6);
    QTextStream out_7(&file7);

    for (int i = 0; i < 17; ++i) {
        std::string city = B[i].getCity();
        std::string number = B[i].getNum();
        std::string name = B[i].getMname();
        int age = B[i].getMAge();
        std::string profession = B[i].getMProfession();
        std::string party = B[i].getMParty();
        int seat = B[i].getSeat();

        out_1 << QString::fromStdString(name) << "\n";
        out_2 << QString::number(age) << "\n";
        out_3 << QString::fromStdString(city) << "\n";
        out_4 << QString::fromStdString(number) << "\n";
        out_5 << QString::fromStdString(profession) << "\n";
        out_6 << QString::fromStdString(party) << "\n";
        out_7 << QString::number(seat) << "\n";

    }

    file1.close();
    file2.close();
    file3.close();
    file4.close();
    file5.close();
    file6.close();
    file7.close();
}

