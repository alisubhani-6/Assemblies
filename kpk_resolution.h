#ifndef KPK_RESOLUTION_H
#define KPK_RESOLUTION_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class kpk_resolution;
}

class kpk_resolution : public QDialog
{
    Q_OBJECT

public:
    explicit kpk_resolution(QWidget *parent = nullptr);
    void setResolution(const KPK &k);
    QVector<KPK> kpkList;
    ~kpk_resolution();

signals:
    void resolutionpassed(bool resolution=false, string title="");

private slots:
    void on_buttonBox_accepted();

private:
    Ui::kpk_resolution *ui;
};

#endif // KPK_RESOLUTION_H
