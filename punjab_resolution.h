#ifndef PUNJAB_RESOLUTION_H
#define PUNJAB_RESOLUTION_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class Punjab_resolution;
}

class Punjab_resolution : public QDialog
{
    Q_OBJECT

public:
    explicit Punjab_resolution(QWidget *parent = nullptr);
    void setResolution(const Punjab &p);
    QVector<Punjab> punjabList;
    ~Punjab_resolution();

signals:
    void resolutionpassed(bool resolution=false, string title="");

private slots:
    void on_buttonBox_accepted();

private:
    Ui::Punjab_resolution *ui;
};

#endif // PUNJAB_RESOLUTION_H
