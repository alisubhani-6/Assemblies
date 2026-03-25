#include "person.h"
#include "ui_person.h"

bool p_punjab = false;
bool p_sindh = false;
bool p_kpk = false;
bool p_balochistan = false;
bool p_national = false;

void Person::setPerson(const Punjab& p) {
    p_punjab = true;
    m_punjab = p;

    QList <QLabel*> label={ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    label[0]->setText(QString::fromStdString(m_punjab.getMname()));
    label[1]->setText(QString::number(m_punjab.getMAge()));
    label[2]->setText(QString::fromStdString(m_punjab.getCity()));
    label[3]->setText(QString::fromStdString(m_punjab.getNum()));
    label[4]->setText(QString::fromStdString(m_punjab.getMProfession()));
    label[5]->setText(QString::fromStdString(m_punjab.getMParty()));
    label[6]->setText(QString::number(m_punjab.getSeat()));
}

void Person::setSPerson(const Sindh& s) {
    p_sindh = true;
    m_sindh = s;

    QList <QLabel*> label={ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    label[0]->setText(QString::fromStdString(m_sindh.getMname()));
    label[1]->setText(QString::number(m_sindh.getMAge()));
    label[2]->setText(QString::fromStdString(m_sindh.getCity()));
    label[3]->setText(QString::fromStdString(m_sindh.getNum()));
    label[4]->setText(QString::fromStdString(m_sindh.getMProfession()));
    label[5]->setText(QString::fromStdString(m_sindh.getMParty()));
    label[6]->setText(QString::number(m_sindh.getSeat()));
}

void Person::setKPerson(const KPK& k) {
    p_kpk = true;
    m_kpk = k;

    QList <QLabel*> label={ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    label[0]->setText(QString::fromStdString(m_kpk.getMname()));
    label[1]->setText(QString::number(m_kpk.getMAge()));
    label[2]->setText(QString::fromStdString(m_kpk.getCity()));
    label[3]->setText(QString::fromStdString(m_kpk.getNum()));
    label[4]->setText(QString::fromStdString(m_kpk.getMProfession()));
    label[5]->setText(QString::fromStdString(m_kpk.getMParty()));
    label[6]->setText(QString::number(m_kpk.getSeat()));
}

void Person::setBPerson(const Balochistan& b) {
    p_balochistan = true;
    m_balochistan = b;

    QList <QLabel*> label={ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    label[0]->setText(QString::fromStdString(m_balochistan.getMname()));
    label[1]->setText(QString::number(m_balochistan.getMAge()));
    label[2]->setText(QString::fromStdString(m_balochistan.getCity()));
    label[3]->setText(QString::fromStdString(m_balochistan.getNum()));
    label[4]->setText(QString::fromStdString(m_balochistan.getMProfession()));
    label[5]->setText(QString::fromStdString(m_balochistan.getMParty()));
    label[6]->setText(QString::number(m_balochistan.getSeat()));
}

void Person::setNPerson(const National_Assembly& n) {
    p_national = true;
    m_national = n;

    QList <QLabel*> label={ui->label, ui->label_2, ui->label_3, ui->label_4, ui->label_5, ui->label_6, ui->label_7};

    label[0]->setText(QString::fromStdString(m_national.getname()));
    label[1]->setText(QString::number(m_national.getAge()));
    label[2]->setText(QString::fromStdString(m_national.getCity()));
    label[3]->setText(QString::fromStdString(m_national.getNum()));
    label[4]->setText(QString::fromStdString(m_national.getProfession()));
    label[5]->setText(QString::fromStdString(m_national.getParty()));
    label[6]->setText(QString::number(m_national.getSeat()));
}

Punjab Person::getPerson() const {
    return m_punjab;
}

Sindh Person::getSPerson() const {
    return m_sindh;
}

KPK Person::getKPerson() const {
    return m_kpk;
}

Balochistan Person::getBPerson() const {
    return m_balochistan;
}

National_Assembly Person::getNPerson() const {
    return m_national;
}

Person::Person(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Person)
{
    ui->setupUi(this);
}

Person::~Person()
{
    delete ui;
}

void Person::on_buttonBox_accepted()
{
    std::string content, num, p, Mn, Mpo, Mpa;
    int Mg, se;

    if (p_punjab) {
        p = "punjab";
        content = !ui->lineEdit_3->text().isEmpty() ? ui->lineEdit_3->text().toStdString() : m_punjab.getCity();
        num     = !ui->lineEdit_4->text().isEmpty() ? ui->lineEdit_4->text().toStdString() : m_punjab.getNum();
        Mn      = !ui->lineEdit->text().isEmpty()   ? ui->lineEdit->text().toStdString()   : m_punjab.getMname();
        Mg      = !ui->lineEdit_2->text().isEmpty() ? ui->lineEdit_2->text().toInt()       : m_punjab.getMAge();
        Mpo     = !ui->lineEdit_5->text().isEmpty() ? ui->lineEdit_5->text().toStdString() : m_punjab.getMProfession();
        Mpa     = !ui->lineEdit_6->text().isEmpty() ? ui->lineEdit_6->text().toStdString() : m_punjab.getMParty();
        se      = !ui->lineEdit_7->text().isEmpty() ? ui->lineEdit_7->text().toInt()       : m_punjab.getSeat();
        m_punjab = Punjab(content, num, p, Mn, Mg, Mpo, Mpa, se);
    }
    else if (p_sindh) {
        p = "sindh";
        content = !ui->lineEdit_3->text().isEmpty() ? ui->lineEdit_3->text().toStdString() : m_sindh.getCity();
        num     = !ui->lineEdit_4->text().isEmpty() ? ui->lineEdit_4->text().toStdString() : m_sindh.getNum();
        Mn      = !ui->lineEdit->text().isEmpty()   ? ui->lineEdit->text().toStdString()   : m_sindh.getMname();
        Mg      = !ui->lineEdit_2->text().isEmpty() ? ui->lineEdit_2->text().toInt()       : m_sindh.getMAge();
        Mpo     = !ui->lineEdit_5->text().isEmpty() ? ui->lineEdit_5->text().toStdString() : m_sindh.getMProfession();
        Mpa     = !ui->lineEdit_6->text().isEmpty() ? ui->lineEdit_6->text().toStdString() : m_sindh.getMParty();
        se      = !ui->lineEdit_7->text().isEmpty() ? ui->lineEdit_7->text().toInt()       : m_sindh.getSeat();
        m_sindh = Sindh(content, num, p, Mn, Mg, Mpo, Mpa, se);
    }
    else if (p_kpk) {
        p = "kpk";
        content = !ui->lineEdit_3->text().isEmpty() ? ui->lineEdit_3->text().toStdString() : m_kpk.getCity();
        num     = !ui->lineEdit_4->text().isEmpty() ? ui->lineEdit_4->text().toStdString() : m_kpk.getNum();
        Mn      = !ui->lineEdit->text().isEmpty()   ? ui->lineEdit->text().toStdString()   : m_kpk.getMname();
        Mg      = !ui->lineEdit_2->text().isEmpty() ? ui->lineEdit_2->text().toInt()       : m_kpk.getMAge();
        Mpo     = !ui->lineEdit_5->text().isEmpty() ? ui->lineEdit_5->text().toStdString() : m_kpk.getMProfession();
        Mpa     = !ui->lineEdit_6->text().isEmpty() ? ui->lineEdit_6->text().toStdString() : m_kpk.getMParty();
        se      = !ui->lineEdit_7->text().isEmpty() ? ui->lineEdit_7->text().toInt()       : m_kpk.getSeat();
        m_kpk = KPK(content, num, p, Mn, Mg, Mpo, Mpa, se);
    }
    else if (p_balochistan) {
        p = "balochistan";
        content = !ui->lineEdit_3->text().isEmpty() ? ui->lineEdit_3->text().toStdString() : m_balochistan.getCity();
        num     = !ui->lineEdit_4->text().isEmpty() ? ui->lineEdit_4->text().toStdString() : m_balochistan.getNum();
        Mn      = !ui->lineEdit->text().isEmpty()   ? ui->lineEdit->text().toStdString()   : m_balochistan.getMname();
        Mg      = !ui->lineEdit_2->text().isEmpty() ? ui->lineEdit_2->text().toInt()       : m_balochistan.getMAge();
        Mpo     = !ui->lineEdit_5->text().isEmpty() ? ui->lineEdit_5->text().toStdString() : m_balochistan.getMProfession();
        Mpa     = !ui->lineEdit_6->text().isEmpty() ? ui->lineEdit_6->text().toStdString() : m_balochistan.getMParty();
        se      = !ui->lineEdit_7->text().isEmpty() ? ui->lineEdit_7->text().toInt()       : m_balochistan.getSeat();
        m_balochistan = Balochistan(content, num, p, Mn, Mg, Mpo, Mpa, se);
    }
    else if (p_national) {
        p = "national";
        content = !ui->lineEdit_3->text().isEmpty() ? ui->lineEdit_3->text().toStdString() : m_national.getCity();
        num     = !ui->lineEdit_4->text().isEmpty() ? ui->lineEdit_4->text().toStdString() : m_national.getNum();
        Mn      = !ui->lineEdit->text().isEmpty()   ? ui->lineEdit->text().toStdString()   : m_national.getname();
        Mg      = !ui->lineEdit_2->text().isEmpty() ? ui->lineEdit_2->text().toInt()       : m_national.getAge();
        Mpo     = !ui->lineEdit_5->text().isEmpty() ? ui->lineEdit_5->text().toStdString() : m_national.getProfession();
        Mpa     = !ui->lineEdit_6->text().isEmpty() ? ui->lineEdit_6->text().toStdString() : m_national.getParty();
        se      = !ui->lineEdit_7->text().isEmpty() ? ui->lineEdit_7->text().toInt()       : m_national.getSeat();

        m_national = National_Assembly(content, num, p, Mn, Mg, Mpo, Mpa, se);
    }

    accept(); // close dialog
}

