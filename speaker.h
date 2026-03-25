#ifndef SPEAKER_H
#define SPEAKER_H
#include "mycode.h"

#include "mycode.h"
#include <QDialog>
#include <QVector>

namespace Ui {
class speaker;
}




class speaker : public QDialog
{
    Q_OBJECT

public:
    explicit speaker(QWidget *parent = nullptr);
    ~speaker();
    void setSpeaker(const Punjab &p);
    void setSSpeaker(const Sindh &s);
    void setKSpeaker(const KPK &k);
    void setBSpeaker(const Balochistan &b);
    void setNSpeaker(const National_Assembly &n);


signals:
    void seatChanged(int seatNumber);

private slots:
    void on_buttonBox_accepted();

private:
    Ui::speaker *ui;
    QVector<Punjab> punjabList;
    QVector<Sindh> sindhList;
    QVector<KPK> kpkList;
    QVector<Balochistan> balochList;
    QVector<National_Assembly> nationalList;
};

#endif // SPEAKER_H
