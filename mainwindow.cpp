#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_2_clicked()
{
    window1 = new punjabMain(this);
    window1 -> show();
}


void MainWindow::on_pushButton_5_clicked()
{
    window2 = new Sindhmain(this);
    window2 -> show();
}


void MainWindow::on_pushButton_3_clicked()
{
    window3 = new kpkmain(this);
    window3 -> show();
}


void MainWindow::on_pushButton_4_clicked()
{
    window4 = new balochistanmain(this);
    window4 -> show();
}


void MainWindow::on_pushButton_clicked()
{

    window5 = new Nationalmain(this);

    window5->show();

}

