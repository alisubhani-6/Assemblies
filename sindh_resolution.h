#ifndef SINDH_RESOLUTION_H
#define SINDH_RESOLUTION_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class sindh_resolution;
}

class sindh_resolution : public QDialog
{
    Q_OBJECT

public:
    explicit sindh_resolution(QWidget *parent = nullptr);
    void setResolution(const Sindh &s);
    QVector<Sindh> SindhList;
    ~sindh_resolution();

signals:
    void resolutionpassed(bool resolution=false, string title="");

private slots:
    void on_buttonBox_accepted();

private:
    Ui::sindh_resolution *ui;
};

#endif // SINDH_RESOLUTION_H
