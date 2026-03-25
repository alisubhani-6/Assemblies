#ifndef BALOCHISTAN_RESOLUTION_H
#define BALOCHISTAN_RESOLUTION_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class balochistan_resolution;
}

class balochistan_resolution : public QDialog
{
    Q_OBJECT

public:
    explicit balochistan_resolution(QWidget *parent = nullptr);
    void setResolution(const Balochistan &b);
    QVector<Balochistan> BalochList;
    ~balochistan_resolution();

signals:
    void resolutionpassed(bool resolution=false, string title="");

private slots:
    void on_buttonBox_accepted();

private:
    Ui::balochistan_resolution *ui;
};

#endif // BALOCHISTAN_RESOLUTION_H
