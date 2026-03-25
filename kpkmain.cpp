#include "kpkmain.h"
#include "ui_kpkmain.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QString>
#include "mycode.h"
#include <QMessageBox>
#include "speaker.h"

kpkmain::kpkmain(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::kpkmain)
{
    ui->setupUi(this);

    QFile file1("/Users/mahamfatima/Desktop/files/kpk_names.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/kpk_age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/kpk_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/kpk_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/kpk_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/kpk_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/kpk_seat.txt");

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

    for (int i = 0; i < 21; ++i) {
        std::string c = in_3.readLine().toStdString();
        std::string num = in_4.readLine().toStdString();
        std::string p = "k.p.k";
        std::string Mn = in_1.readLine().toStdString();
        int Mg = in_2.readLine().toInt();
        std::string Mpo = in_5.readLine().toStdString();
        std::string Mpa = in_6.readLine().toStdString();
        int se = in_7.readLine().toInt();

        K[i] = KPK(c, num, p, Mn, Mg, Mpo, Mpa, se);
    }

    file1.close();
    file2.close();
    file3.close();
    file4.close();
    file5.close();
    file6.close();
    file7.close();

    K[21].setKSpeaker();
    K[0].setKMinister();
    K[15].setKMinister();
    K[12].setKMinister();
    K[17].setKMinister();
    K[20].setKMinister();
    K[16].setKMinister();
    K[2].setKMinister();

    QList <QPushButton*> names = {ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4,
                                   ui->pushButton_5, ui->pushButton_6, ui->pushButton_7, ui->pushButton_8,
                                   ui->pushButton_9, ui->pushButton_10, ui->pushButton_11, ui->pushButton_12,
                                   ui->pushButton_13, ui->pushButton_14, ui->pushButton_15, ui->pushButton_16,
                                   ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20,
                                  ui->pushButton_21};

    for (int x = 0; x < 21; x++) {
        QString content = QString::fromStdString(K[x].getMname());
        names[x]->setText(content);
    }


}

kpkmain::~kpkmain()
{
    delete ui;
}

void kpkmain::on_pushButton_21_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[20]);
    now->exec();
    K[20] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[0]);
    now->exec();
    K[0] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_2_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[1]);
    now->exec();
    K[1] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_3_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[2]);
    now->exec();
    K[2] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_4_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[3]);
    now->exec();
    K[3] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_5_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[4]);
    now->exec();
    K[4] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_6_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[5]);
    now->exec();
    K[5] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_7_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[6]);
    now->exec();
    K[6] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_8_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[7]);
    now->exec();
    K[7] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_9_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[8]);
    now->exec();
    K[8] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_10_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[9]);
    now->exec();
    K[9] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_11_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[10]);
    now->exec();
    K[10] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_12_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[11]);
    now->exec();
    K[11] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_13_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[12]);
    now->exec();
    K[12] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_14_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[13]);
    now->exec();
    K[13] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_15_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[14]);
    now->exec();
    K[14] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_16_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[15]);
    now->exec();
    K[15] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_17_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[16]);
    now->exec();
    K[16] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_18_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[17]);
    now->exec();
    K[17] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_19_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[18]);
    now->exec();
    K[18] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_20_clicked()
{
    now = new Person(this);
    now -> show();
    now -> setKPerson(K[19]);
    now->exec();
    K[19] = now->getKPerson();
    delete now;
}


void kpkmain::on_pushButton_24_clicked()
{
    now1 = new speaker(this);
    connect(now1, &speaker::seatChanged, this, &kpkmain::seatChanged);
    now1 -> show();
    for(int k=0; k<21; k++){
        if(K[k].getKSpeaker() == "yes"){
            now1->setKSpeaker(K[k]);
        }
    }
    for(int j=0; j<21; j++){
        now1->setKSpeaker(K[j]);
    }
}


void kpkmain::seatChanged(int seatNumber) {
    // List of all seat buttons in order (adjust if you have a different number)
    QList<QPushButton*> button = {
        ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5,
        ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10,
        ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15,
        ui->pushButton_16, ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20,
        ui->pushButton_21
    };

    const int seatCount = button.size(); // should be 21 for KPK
    int speakerIdx = seatCount - 1; // last seat is the speaker
    int seatIdx = -1;

    // Find the index of the seat with the given seat number
    for (int i = 0; i < seatCount; ++i) {
        if (K[i].getSeat() == seatNumber) {
            seatIdx = i;
            break;
        }
    }

    if (seatIdx == -1) {
        QMessageBox::warning(this, "Error", "No member found with the given seat number.");
        return;
    }

    // Swap the speaker and the selected seat
    KPK tempMember = K[speakerIdx];
    K[speakerIdx] = K[seatIdx];
    K[seatIdx] = tempMember;

    // Update only the swapped buttons (efficient and safe)
    if (button[speakerIdx])
        button[speakerIdx]->setText(QString::fromStdString(K[speakerIdx].getMname()));
    if (button[seatIdx])
        button[seatIdx]->setText(QString::fromStdString(K[seatIdx].getMname()));
}

void kpkmain::on_pushButton_22_clicked()
{
    now2 = new ministers(this);
    now2 -> show();
    for(int i=0; i<21; i++){
        if(K[i].getKMinister() == "yes"){
            now2 -> setKCabinet(K[i]);
        }
    }
}


void kpkmain::on_pushButton_23_clicked()
{
    now3 = new kpk_resolution(this);
    now3 -> show();
    for(int k=0; k<20; k++){
        now3->setResolution(K[k]);
    }
}


void kpkmain::on_pushButton_25_clicked()
{
    QFile file1("/Users/mahamfatima/Desktop/files/kpk_names.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/kpk_age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/kpk_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/kpk_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/kpk_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/kpk_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/kpk_seat.txt");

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

    for (int i = 0; i < 21; ++i) {
        std::string city = K[i].getCity();
        std::string number = K[i].getNum();
        std::string name = K[i].getMname();
        int age = K[i].getMAge();
        std::string profession = K[i].getMProfession();
        std::string party = K[i].getMParty();
        int seat = K[i].getSeat();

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

