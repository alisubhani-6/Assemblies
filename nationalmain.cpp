#include "nationalmain.h"
#include "ui_nationalmain.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QString>
#include "mycode.h"
#include <QMessageBox>
#include "speaker.h"

Nationalmain::Nationalmain(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Nationalmain)
{
    ui->setupUi(this);

    QFile file1("/Users/mahamfatima/Desktop/files/National_names.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/National_ages.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/National cities.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/National_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/National_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/National_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/National_seat.txt");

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

    for (int i = 0; i < 43; ++i) {
        std::string c = in_3.readLine().toStdString();
        std::string num = in_4.readLine().toStdString();
        std::string p = "punjab";
        std::string Mn = in_1.readLine().toStdString();
        int Mg = in_2.readLine().toInt();
        std::string Mpo = in_5.readLine().toStdString();
        std::string Mpa = in_6.readLine().toStdString();
        int se = in_7.readLine().toInt();

        N[i] = National_Assembly(c, num, p, Mn, Mg, Mpo, Mpa, se);
    }

    file1.close();
    file2.close();
    file3.close();
    file4.close();
    file5.close();
    file6.close();
    file7.close();

    N[43].setSpeaker();
    N[0].setMinister();
    N[35].setMinister();
    N[12].setMinister();
    N[37].setMinister();
    N[29].setMinister();
    N[16].setMinister();
    N[22].setMinister();
    N[3].setProvince("sindh");
    N[10].setProvince("sindh");
    N[32].setProvince("sindh");
    N[35].setProvince("sindh");
    N[13].setProvince("sindh");
    N[7].setProvince("sindh");
    N[21].setProvince("sindh");
    N[23].setProvince("sindh");
    N[33].setProvince("sindh");
    N[39].setProvince("sindh");
    N[6].setProvince("kpk");
    N[19].setProvince("kpk");
    N[11].setProvince("kpk");
    N[34].setProvince("kpk");
    N[40].setProvince("kpk");
    N[14].setProvince("kpk");
    N[1].setProvince("balochistan");
    N[41].setProvince("balochistan");
    N[16].setProvince("balochistan");
    N[26].setProvince("balochistan");
    N[5].setProvince("balochistan");

    QList <QPushButton*> buttons={ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5, ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10, ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15, ui->pushButton_16, ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20, ui->pushButton_21, ui->pushButton_22, ui->pushButton_23, ui->pushButton_24, ui->pushButton_25, ui->pushButton_26, ui->pushButton_27, ui->pushButton_28, ui->pushButton_29, ui->pushButton_30, ui->pushButton_31, ui->pushButton_32, ui->pushButton_33, ui->pushButton_34, ui->pushButton_35, ui->pushButton_36, ui->pushButton_37, ui->pushButton_38, ui->pushButton_39, ui->pushButton_40, ui->pushButton_41, ui->pushButton_42, ui->pushButton_43};

    for (int x = 0; x < 43; x++) {
        QString content = QString::fromStdString(N[x].getname());
        buttons[x]->setText(content);
    }

}

Nationalmain::~Nationalmain()
{
    delete ui;
}

void Nationalmain::on_pushButton_43_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[42]);
    won->exec();
    N[42] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[0]);
    won->exec();
    N[0] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_2_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[1]);
    won->exec();
    N[1] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_3_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[2]);
    won->exec();
    N[2] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_4_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[3]);
    won->exec();
    N[3] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_5_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[4]);
    won->exec();
    N[4] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_6_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[5]);
    won->exec();
    N[5] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_7_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[6]);
    won->exec();
    N[6] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_8_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[7]);
    won->exec();
    N[7] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_9_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[8]);
    won->exec();
    N[8] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_10_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[9]);
    won->exec();
    N[9] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_11_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[10]);
    won->exec();
    N[10] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_12_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[11]);
    won->exec();
    N[11] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_13_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[12]);
    won->exec();
    N[12] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_14_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[13]);
    won->exec();
    N[13] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_15_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[14]);
    won->exec();
    N[14] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_16_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[15]);
    won->exec();
    N[15] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_17_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[16]);
    won->exec();
    N[16] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_18_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[17]);
    won->exec();
    N[17] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_19_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[18]);
    won->exec();
    N[18] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_20_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[19]);
    won->exec();
    N[19] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_21_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[20]);
    won->exec();
    N[20] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_22_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[21]);
    won->exec();
    N[21] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_23_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[22]);
    won->exec();
    N[22] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_24_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[23]);
    won->exec();
    N[23] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_25_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[24]);
    won->exec();
    N[24] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_26_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[25]);
    won->exec();
    N[25] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_27_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[26]);
    won->exec();
    N[26] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_28_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[27]);
    won->exec();
    N[27] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_29_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[28]);
    won->exec();
    N[28] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_30_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[29]);
    won->exec();
    N[29] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_31_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[30]);
    won->exec();
    N[30] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_32_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[31]);
    won->exec();
    N[31] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_33_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[32]);
    won->exec();
    N[32] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_34_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[33]);
    won->exec();
    N[32] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_35_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[34]);
    won->exec();
    N[34] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_36_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[35]);
    won->exec();
    N[35] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_37_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[36]);
    won->exec();
    N[36] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_38_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[37]);
    won->exec();
    N[37] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_39_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[38]);
    won->exec();
    N[38] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_40_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[39]);
    won->exec();
    N[39] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_41_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[40]);
    won->exec();
    N[40] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_42_clicked()
{
    won = new Person(this);
    won -> show();
    won ->setNPerson(N[41]);
    won->exec();
    N[41] = won->getNPerson();
    delete won;
}


void Nationalmain::on_pushButton_46_clicked()
{
    won2 = new speaker(this);
    connect(won2, &speaker::seatChanged, this, &Nationalmain::seatChanged);

    won2->show();
    for(int k=0; k<43; k++){
        if(N[k].getSpeaker() == "yes"){
            won2->setNSpeaker(N[k]);
        }
    }
    for(int j=0; j<43; j++){
        won2->setNSpeaker(N[j]);
    }
}

void Nationalmain::seatChanged(int seatNumber) {
    // List of all seat buttons for National Assembly (adjust if you have a different number)
    QList<QPushButton*> button = {
        ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5,
        ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10,
        ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15,
        ui->pushButton_16, ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20,
        ui->pushButton_21, ui->pushButton_22, ui->pushButton_23, ui->pushButton_24, ui->pushButton_25,
        ui->pushButton_26, ui->pushButton_27, ui->pushButton_28, ui->pushButton_29, ui->pushButton_30,
        ui->pushButton_31, ui->pushButton_32, ui->pushButton_33, ui->pushButton_34, ui->pushButton_35,
        ui->pushButton_36, ui->pushButton_37, ui->pushButton_38, ui->pushButton_39, ui->pushButton_40,
        ui->pushButton_41, ui->pushButton_42, ui->pushButton_43
    };

    const int seatCount = button.size(); // should be 43 for National Assembly
    int speakerIdx = seatCount - 1; // last seat is the speaker
    int seatIdx = -1;

    // Find the index of the seat with the given seat number
    for (int i = 0; i < seatCount; ++i) {
        if (N[i].getSeat() == seatNumber) {
            seatIdx = i;
            break;
        }
    }

    if (seatIdx == -1) {
        QMessageBox::warning(this, "Error", "No member found with the given seat number.");
        return;
    }

    // Swap the speaker and the selected seat
    National_Assembly tempMember = N[speakerIdx];
    N[speakerIdx] = N[seatIdx];
    N[seatIdx] = tempMember;

    // Update only the swapped buttons
    if (button[speakerIdx])
        button[speakerIdx]->setText(QString::fromStdString(N[speakerIdx].getname()));
    if (button[seatIdx])
        button[seatIdx]->setText(QString::fromStdString(N[seatIdx].getname()));
}


void Nationalmain::on_pushButton_44_clicked()
{
    won3 = new ministers(this);
    won3 -> show();
    for(int i=0; i<43; i++){
        if(N[i].getMinister() == "yes"){
            won3 -> setNCabinet(N[i]);
        }
    }
}


void Nationalmain::on_pushButton_45_clicked()
{
    won4 = new National_resolution(this);
    won4 ->show();
    for(int k=0; k<42; k++){
        won4->setResolution(N[k]);
    }
}


void Nationalmain::on_pushButton_47_clicked()
{
    won5 = new provincial_resolution(this);
    won5 -> show();
}



void Nationalmain::on_pushButton_48_clicked()
{
    QFile file1("/Users/mahamfatima/Desktop/files/National_names.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/National_ages.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/National cities.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/National_num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/National_profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/National_party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/National_seat.txt");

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

    for (int i = 0; i < 43; ++i) {
        std::string city = N[i].getCity();
        std::string number = N[i].getNum();
        std::string name = N[i].getname();
        int age = N[i].getAge();
        std::string profession = N[i].getProfession();
        std::string party = N[i].getParty();
        int seat = N[i].getSeat();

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

