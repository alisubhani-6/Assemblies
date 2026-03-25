#include "provincial_resolution.h"
#include "ui_provincial_resolution.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>


provincial_resolution::provincial_resolution(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::provincial_resolution)
{
    ui->setupUi(this);

    QFile file("/Users/mahamfatima/Desktop/files/resolution.txt");
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        QString content = in.readAll();
        ui->plainTextEdit->setPlainText(content);
        file.close();
    } else {
        qDebug() << "Failed to open resolution.txt for reading.";
        ui->plainTextEdit->setPlainText("Could not load resolutions.");
    }
}

provincial_resolution::~provincial_resolution()
{
    delete ui;
}

void provincial_resolution::on_buttonBox_accepted()
{
    QFile file("/Users/mahamfatima/Desktop/files/resolution.txt");
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);
        QString content1 = ui->plainTextEdit->toPlainText();
        out << content1;
        file.close();
    } else {
        qDebug() << "Failed to open resolution.txt for writing.";
    }
}

