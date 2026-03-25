#ifndef SINDHMAIN_H
#define SINDHMAIN_H
#include "mycode.h"
#include "person.h"
#include <QMainWindow>
#include "speaker.h"
#include "ministers.h"
#include "sindh_resolution.h"

namespace Ui {
class Sindhmain;
}

class Sindhmain : public QMainWindow
{
    Q_OBJECT

public:
    explicit Sindhmain(QWidget *parent = nullptr);
    ~Sindhmain();

private slots:
    void on_pushButton_25_clicked();

    void on_pushButton_28_clicked();

    void seatChanged(int seatNumber);

    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_6_clicked();

    void on_pushButton_7_clicked();

    void on_pushButton_8_clicked();

    void on_pushButton_9_clicked();

    void on_pushButton_10_clicked();

    void on_pushButton_11_clicked();

    void on_pushButton_12_clicked();

    void on_pushButton_13_clicked();

    void on_pushButton_14_clicked();

    void on_pushButton_15_clicked();

    void on_pushButton_16_clicked();

    void on_pushButton_17_clicked();

    void on_pushButton_18_clicked();

    void on_pushButton_19_clicked();

    void on_pushButton_20_clicked();

    void on_pushButton_21_clicked();

    void on_pushButton_22_clicked();

    void on_pushButton_23_clicked();

    void on_pushButton_24_clicked();

    void on_pushButton_26_clicked();

    void on_pushButton_27_clicked();

    void on_pushButton_29_clicked();

private:
    Ui::Sindhmain *ui;
    Sindh S[25];
    Person *temp;
    speaker *temp1;
    ministers *temp2;
    sindh_resolution *temp3;
};

#endif // SINDHMAIN_H
