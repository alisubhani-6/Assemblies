#ifndef BALOCHISTANMAIN_H
#define BALOCHISTANMAIN_H
#include "mycode.h"
#include "person.h"
#include "speaker.h"
#include "ministers.h"
#include "balochistan_resolution.h"

#include <QMainWindow>

namespace Ui {
class balochistanmain;
}

class balochistanmain : public QMainWindow
{
    Q_OBJECT

public:
    explicit balochistanmain(QWidget *parent = nullptr);
    ~balochistanmain();

private slots:
    void on_pushButton_17_clicked();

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

    void on_pushButton_20_clicked();

    void seatChanged(int seatNumber);

    void on_pushButton_18_clicked();

    void on_pushButton_19_clicked();

    void on_pushButton_21_clicked();

private:
    Ui::balochistanmain *ui;
    Balochistan B[17];
    Person *yet;
    speaker *yet2;
    ministers *yet3;
    balochistan_resolution *yet4;
};

#endif // BALOCHISTANMAIN_H
