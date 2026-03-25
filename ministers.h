#ifndef MINISTERS_H
#define MINISTERS_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class ministers;
}

class ministers : public QDialog
{
    Q_OBJECT

public:
    explicit ministers(QWidget *parent = nullptr);
    ~ministers();
    void setCabinet(const Punjab &p);
    void setSCabinet(const Sindh &s);
    void setKCabinet(const KPK &k);
    void setBCabinet(const Balochistan &b);
    void setNCabinet(const National_Assembly &n);
    void clearCabinet();

private:
    Ui::ministers *ui;
    QVector<Punjab> cabinetList;
    QVector<Sindh> ScabinetList;
    QVector<KPK> KcabinetList;
    QVector<Balochistan> BcabinetList;
    QVector<National_Assembly> NcabinetList;

};

#endif // MINISTERS_H
