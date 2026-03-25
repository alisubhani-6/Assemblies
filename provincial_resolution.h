#ifndef PROVINCIAL_RESOLUTION_H
#define PROVINCIAL_RESOLUTION_H
#include <QString>

#include <QDialog>

namespace Ui {
class provincial_resolution;
}

class provincial_resolution : public QDialog
{
    Q_OBJECT

public:
    explicit provincial_resolution(QWidget *parent = nullptr);
    ~provincial_resolution();

private slots:
    void on_buttonBox_accepted();

private:
    Ui::provincial_resolution *ui;
};

#endif // PROVINCIAL_RESOLUTION_H
