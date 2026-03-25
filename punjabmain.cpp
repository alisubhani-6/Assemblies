#include "punjabmain.h"
#include "ui_punjabmain.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QString>
#include "mycode.h"
#include <QMessageBox>
#include "speaker.h"

punjabMain::punjabMain(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::punjabMain)
{
    ui->setupUi(this);

    QFile file1("/Users/mahamfatima/Desktop/files/try.txt");
    QFile file2("/Users/mahamfatima/Desktop/files/Punjab_Age.txt");
    QFile file3("/Users/mahamfatima/Desktop/files/Punjab_city.txt");
    QFile file4("/Users/mahamfatima/Desktop/files/Punjab_Num.txt");
    QFile file5("/Users/mahamfatima/Desktop/files/Punjab_Profession.txt");
    QFile file6("/Users/mahamfatima/Desktop/files/Punjab_Party.txt");
    QFile file7("/Users/mahamfatima/Desktop/files/Punjab_seats.txt");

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

    for (int i = 0; i < 37; ++i) {
        std::string c = in_3.readLine().toStdString();
        std::string num = in_4.readLine().toStdString();
        std::string p = "punjab";
        std::string Mn = in_1.readLine().toStdString();
        int Mg = in_2.readLine().toInt();
        std::string Mpo = in_5.readLine().toStdString();
        std::string Mpa = in_6.readLine().toStdString();
        int se = in_7.readLine().toInt();

        P[i] = Punjab(c, num, p, Mn, Mg, Mpo, Mpa, se);
    }

    file1.close();
    file2.close();
    file3.close();
    file4.close();
    file5.close();
    file6.close();
    file7.close();

    P[36].setPSpeaker();
    P[0].setPMinister();
    P[15].setPMinister();
    P[12].setPMinister();
    P[17].setPMinister();
    P[29].setPMinister();
    P[16].setPMinister();
    P[22].setPMinister();

    QList <QPushButton*> button={ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5, ui->pushButton_6, ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10, ui->pushButton_11, ui->pushButton_12, ui->pushButton_13, ui->pushButton_14, ui->pushButton_15, ui->pushButton_16, ui->pushButton_17, ui->pushButton_18, ui->pushButton_19, ui->pushButton_20, ui->pushButton_21, ui->pushButton_22, ui->pushButton_23, ui->pushButton_24, ui->pushButton_25, ui->pushButton_26, ui->pushButton_27, ui->pushButton_28, ui->pushButton_29, ui->pushButton_30, ui->pushButton_31, ui->pushButton_32, ui->pushButton_33, ui->pushButton_34, ui->pushButton_35, ui->pushButton_36, ui->pushButton_37};

    for (int x = 0; x < 37; x++) {
        QString content = QString::fromStdString(P[x].getMname());
        button[x]->setText(content);
    }

}

punjabMain::~punjabMain()
{
    delete ui;
}

void punjabMain::on_pushButton_35_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[34]);
    dialog->exec();
    P[34] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_37_clicked()
{
    dialog = new Person(this);
    dialog->setPerson(P[36]);
    dialog->exec();
    P[36] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[0]);
    dialog->exec();
    P[0] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_2_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[1]);
    dialog->exec();
    P[1] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_3_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[2]);
    dialog->exec();
    P[2] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_4_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[3]);
    dialog->exec();
    P[3] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_5_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[4]);
    dialog->exec();
    P[4] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_6_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[5]);
    dialog->exec();
    P[5] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_7_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[6]);
    dialog->exec();
    P[6] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_8_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[7]);
    dialog->exec();
    P[7] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_9_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[8]);
    dialog->exec();
    P[8] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_10_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[9]);
    dialog->exec();
    P[9] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_11_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[10]);
    dialog->exec();
    P[10] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_12_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[11]);
    dialog->exec();
    P[11] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_13_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[12]);
    dialog->exec();
    P[12] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_14_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[13]);
    dialog->exec();
    P[13] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_15_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[14]);
    dialog->exec();
    P[14] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_16_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[15]);
    dialog->exec();
    P[15] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_17_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[16]);
    dialog->exec();
    P[16] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_18_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[17]);
    dialog->exec();
    P[17] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_19_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[18]);
    dialog->exec();
    P[18] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_20_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[19]);
    dialog->exec();
    P[19] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_21_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[20]);
    dialog->exec();
    P[20] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_22_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[21]);
    dialog->exec();
    P[21] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_23_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[22]);
    dialog->exec();
    P[22] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_24_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[23]);
    dialog->exec();
    P[23] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_25_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[24]);
    dialog->exec();
    P[24] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_26_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[25]);
    dialog->exec();
    P[25] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_27_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[26]);
    dialog->exec();
    P[26] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_28_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[27]);
    dialog->exec();
    P[27] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_29_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[28]);
    dialog->exec();
    P[28] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_30_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[29]);
    dialog->exec();
    P[29] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_31_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[30]);
    dialog->exec();
    P[30] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_32_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[31]);
    dialog->exec();
    P[31] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_33_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[32]);
    dialog->exec();
    P[32] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_34_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[33]);
    dialog->exec();
    P[33] = dialog->getPerson();
    delete dialog;
}


void punjabMain::on_pushButton_36_clicked()
{
    dialog = new Person(this);
    dialog -> show();
    dialog ->setPerson(P[35]);
    dialog->exec();
    P[35] = dialog->getPerson();
    delete dialog;
}








void punjabMain::on_pushButton_40_clicked()
    {
    change = new speaker(this);
    connect(change, &speaker::seatChanged, this, &punjabMain::seatChanged);

    change->show();
    for(int k=0; k<37; k++){
        if(P[k].getPSpeaker() == "yes"){
            change->setSpeaker(P[k]);
        }
    }
    for(int j=0; j<37; j++){
        change->setSpeaker(P[j]);
    }
}

void punjabMain::seatChanged(int seatNumber) {
    QList<QPushButton*> button = {
        ui->pushButton, ui->pushButton_2, ui->pushButton_3, ui->pushButton_4, ui->pushButton_5, ui->pushButton_6,
        ui->pushButton_7, ui->pushButton_8, ui->pushButton_9, ui->pushButton_10, ui->pushButton_11, ui->pushButton_12,
        ui->pushButton_13, ui->pushButton_14, ui->pushButton_15, ui->pushButton_16, ui->pushButton_17, ui->pushButton_18,
        ui->pushButton_19, ui->pushButton_20, ui->pushButton_21, ui->pushButton_22, ui->pushButton_23, ui->pushButton_24,
        ui->pushButton_25, ui->pushButton_26, ui->pushButton_27, ui->pushButton_28, ui->pushButton_29, ui->pushButton_30,
        ui->pushButton_31, ui->pushButton_32, ui->pushButton_33, ui->pushButton_34, ui->pushButton_35, ui->pushButton_36,
        ui->pushButton_37
    };

    int speakerIdx = 36;
    int seatIdx = -1;
    for (int i = 0; i < 37; ++i) {
        if (P[i].getSeat() == seatNumber) {
            seatIdx = i;
            break;
        }
    }
    if (seatIdx == -1) {
        QMessageBox::warning(this, "Error", "No member found with the given seat number.");
        return;
    }

    Punjab tempMember = P[speakerIdx];
    P[speakerIdx] = P[seatIdx];
    P[seatIdx] = tempMember;

    P[speakerIdx].setPSpeakerStatus("yes");
    P[seatIdx].setPSpeakerStatus("no");

    if (speakerIdx < button.size())
        button[speakerIdx]->setText(QString::fromStdString(P[speakerIdx].getMname()));
    if (seatIdx < button.size())
        button[seatIdx]->setText(QString::fromStdString(P[seatIdx].getMname()));
    }



    void punjabMain::on_pushButton_39_clicked()
    {
        Presolution = new Punjab_resolution(this);
        Presolution->show();
        for(int k=0; k<37; k++){
            Presolution->setResolution(P[k]);
        }

     }


    void punjabMain::on_pushButton_38_clicked()
     {
         min = new ministers(this);
         min -> show();
         for(int i=0; i<37; i++){
             if(P[i].getPMinister() == "yes"){
                 min -> setCabinet(P[i]);
             }
         }
     }




     void punjabMain::on_pushButton_41_clicked()
     {
         QFile file1("/Users/mahamfatima/Desktop/files/try.txt");
         QFile file2("/Users/mahamfatima/Desktop/files/Punjab_Age.txt");
         QFile file3("/Users/mahamfatima/Desktop/files/Punjab_city.txt");
         QFile file4("/Users/mahamfatima/Desktop/files/Punjab_Num.txt");
         QFile file5("/Users/mahamfatima/Desktop/files/Punjab_Profession.txt");
         QFile file6("/Users/mahamfatima/Desktop/files/Punjab_Party.txt");
         QFile file7("/Users/mahamfatima/Desktop/files/Punjab_seats.txt");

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

         for (int i = 0; i < 37; ++i) {
             std::string city = P[i].getCity();
             std::string number = P[i].getNum();
             std::string name = P[i].getMname();
             int age = P[i].getMAge();
             std::string profession = P[i].getMProfession();
             std::string party = P[i].getMParty();
             int seat = P[i].getSeat();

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

