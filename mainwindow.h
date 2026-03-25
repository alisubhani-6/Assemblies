#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "punjabmain.h"
#include "mycode.h"
#include "sindhmain.h"
#include "kpkmain.h"
#include "balochistanmain.h"
#include "nationalmain.h"

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_2_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_clicked();

private:
    Ui::MainWindow *ui;
    punjabMain *window1;
    Sindhmain *window2;
    kpkmain *window3;
    balochistanmain *window4;
    Nationalmain *window5;

};
#endif // MAINWINDOW_H
