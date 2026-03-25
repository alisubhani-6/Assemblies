#ifndef NATIONAL_RESOLUTION_H
#define NATIONAL_RESOLUTION_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class National_resolution;
}

class National_resolution : public QDialog
{
    Q_OBJECT

public:
    explicit National_resolution(QWidget *parent = nullptr);
    void setResolution(const National_Assembly &n);
    QVector<National_Assembly> nationalList;
    ~National_resolution();

signals:
    void resolutionpassed(bool resolution=false, string title="");

private slots:
    void on_buttonBox_accepted();

private:
    Ui::National_resolution *ui;
};

#endif // NATIONAL_RESOLUTION_H
