#include "sindhmain.h"
#include "ui_sindhmain.h"
#include <QString>
#include "mycode.h"
#include <QMessageBox>
#include "speaker.h"
#include <QList>
#include <QLabel>
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QPushButton>

Sindhmain::Sindhmain(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Sindhmain)
{
    ui->setupUi(this);

    QFile file1("/Users/mahamfatima/Desktop/files/Sindh_name.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/sindh_age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/sindh_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/sindh_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/sindh_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/sindh_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/sindh_seat.txt");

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

    for (int i = 0; i < 25; ++i) {
        std::string c = in_3.readLine().toStdString();
        std::string num = in_4.readLine().toStdString();
        std::string p = "sindh";
        std::string Mn = in_1.readLine().toStdString();
        int Mg = in_2.readLine().toInt();
        std::string Mpo = in_5.readLine().toStdString();
        std::string Mpa = in_6.readLine().toStdString();
        int se = in_7.readLine().toInt();

        S[i] = Sindh(c, num, p, Mn, Mg, Mpo, Mpa, se);
    }

    file1.close();
    file2.close();
    file3.close();
    file4.close();
    file5.close();
    file6.close();
    file7.close();

    S[24].setSSpeaker();
    S[0].setSMinister();
    S[15].setSMinister();
    S[12].setSMinister();
    S[17].setSMinister();
    S[2].setSMinister();
    S[16].setSMinister();
    S[22].setSMinister();


    QList <QPushButton*> pushed={ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5, ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10, ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15, ui->pushButton_16, ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20, ui->pushButton_21, ui->pushButton_22, ui->pushButton_23, ui->pushButton_24, ui->pushButton_25};

    for (int x = 0; x < 25; x++) {
        QString content = QString::fromStdString(S[x].getMname());
        pushed[x]->setText(content);
    }

}

Sindhmain::~Sindhmain()
{
    delete ui;
}

void Sindhmain::on_pushButton_25_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[24]);
    temp->exec();
    S[24] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_28_clicked()
{
    temp1 = new speaker(this);
    connect(temp1, &speaker::seatChanged, this, &Sindhmain::seatChanged);
    temp1 -> show();
    for(int k=0; k<25; k++){
        if(S[k].getSSpeaker() == "yes"){
            temp1->setSSpeaker(S[k]);
        }
    }
    for(int j=0; j<25; j++){
        temp1->setSSpeaker(S[j]);
}
}

void Sindhmain::seatChanged(int seatNumber) {
    // List of all seat buttons in order (adjust if you have a different number)
    QList<QPushButton*> button = {
        ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5,
        ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10,
        ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15,
        ui->pushButton_16, ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20,
        ui->pushButton_21, ui->pushButton_22, ui->pushButton_23, ui->pushButton_24, ui->pushButton_25
    };

    const int seatCount = button.size(); // safer than hardcoding 25
    int speakerIdx = seatCount - 1; // last seat is the speaker
    int seatIdx = -1;

    // Find the index of the seat with the given seat number
    for (int i = 0; i < seatCount; ++i) {
        if (S[i].getSeat() == seatNumber) {
            seatIdx = i;
            break;
        }
    }

    if (seatIdx == -1) {
        QMessageBox::warning(this, "Error", "No member found with the given seat number.");
        return;
    }

    // Swap the speaker and the selected seat
    Sindh tempMember = S[speakerIdx];
    S[speakerIdx] = S[seatIdx];
    S[seatIdx] = tempMember;

    // Update only the swapped buttons (efficient and safe)
    if (button[speakerIdx])
        button[speakerIdx]->setText(QString::fromStdString(S[speakerIdx].getMname()));
    if (button[seatIdx])
        button[seatIdx]->setText(QString::fromStdString(S[seatIdx].getMname()));
}


void Sindhmain::on_pushButton_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[0]);
    temp->exec();
    S[0] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_2_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[1]);
    temp->exec();
    S[1] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_3_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[2]);
    temp->exec();
    S[2] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_4_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[3]);
    temp->exec();
    S[3] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_5_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[4]);
    temp->exec();
    S[4] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_6_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[5]);
    temp->exec();
    S[5] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_7_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[6]);
    temp->exec();
    S[6] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_8_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[7]);
    temp->exec();
    S[7] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_9_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[8]);
    temp->exec();
    S[8] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_10_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[9]);
    temp->exec();
    S[9] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_11_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[10]);
    temp->exec();
    S[10] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_12_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[11]);
    temp->exec();
    S[11] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_13_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[12]);
    temp->exec();
    S[12] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_14_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[13]);
    temp->exec();
    S[13] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_15_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[14]);
    temp->exec();
    S[14] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_16_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[15]);
    temp->exec();
    S[15] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_17_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[16]);
    temp->exec();
    S[16] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_18_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[17]);
    temp->exec();
    S[17] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_19_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[18]);
    temp->exec();
    S[18] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_20_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[19]);
    temp->exec();
    S[19] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_21_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[20]);
    temp->exec();
    S[20] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_22_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[21]);
    temp->exec();
    S[21] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_23_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[22]);
    temp->exec();
    S[22] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_24_clicked()
{
    temp = new Person(this);
    temp->show();
    temp->setSPerson(S[23]);
    temp->exec();
    S[23] = temp->getSPerson();
    delete temp;
}


void Sindhmain::on_pushButton_26_clicked()
{
    temp2 = new ministers(this);
    temp2 -> show();
    for(int i=0; i<25; i++){
        if(S[i].getSMinister() == "yes"){
            temp2 -> setSCabinet(S[i]);
        }
    }
}


void Sindhmain::on_pushButton_27_clicked()
{
    temp3 = new sindh_resolution(this);
    temp3 -> show();
    for(int k=0; k<25; k++){
        temp3->setResolution(S[k]);
    }
}


void Sindhmain::on_pushButton_29_clicked()
{
    QFile file1("/Users/mahamfatima/Desktop/files/Sindh_name.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/sindh_age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/sindh_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/sindh_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/sindh_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/sindh_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/sindh_seat.txt");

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

    for (int i = 0; i < 25; ++i) {
        std::string city = S[i].getCity();
        std::string number = S[i].getNum();
        std::string name = S[i].getMname();
        int age = S[i].getMAge();
        std::string profession = S[i].getMProfession();
        std::string party = S[i].getMParty();
        int seat = S[i].getSeat();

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

