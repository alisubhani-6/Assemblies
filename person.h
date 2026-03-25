#ifndef PERSON_H
#define PERSON_H
#include "mycode.h"

#include <QDialog>

namespace Ui {
class Person;
}

class Person : public QDialog
{
    Q_OBJECT

public:
    explicit Person(QWidget *parent = nullptr);
    ~Person();
    void setPerson(const Punjab& p);
    void setSPerson(const Sindh& s);
    void setKPerson(const KPK& k);
    void setBPerson(const Balochistan& B);
    void setNPerson(const National_Assembly& n);
    Punjab getPerson() const;
    Sindh getSPerson() const;
    KPK getKPerson() const;
    Balochistan getBPerson() const;
    National_Assembly getNPerson() const;

private slots:
    void on_buttonBox_accepted();

private:
    Ui::Person *ui;
    Punjab m_punjab;
    Sindh m_sindh;
    KPK m_kpk;
    Balochistan m_balochistan;
    National_Assembly m_national;
};

#endif // PERSON_H
