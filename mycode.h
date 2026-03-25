#ifndef MYCODE_H
#define MYCODE_H

#include <string>
using std::string;

class MyCode {
public:
    MyCode();
};

class location {
    string city;
    string area_num;
    string province;
public:
    location(string c = "", string num = "", string p = "");
    void setCity(string c);
    void setNum(string n);
    void setProvince(string p);
    string getCity() const;
    string getNum() const;
    string getProvince() const;
};

class MNA : public location {
    string name;
    int age;
    string profession;
    string party;
public:
    MNA(string c = "", string num = "", string p = "", string nm = "", int g = 0, string po = "", string pa = "");
    void setname(string nm);
    void setAge(int g);
    void setProfession(string po);
    void setParty(string pa);
    string getname() const;
    int getAge() const;
    string getProfession() const;
    string getParty() const;
};

class MPA : public location {
    string Mname;
    int Mage;
    string Mprofession;
    string Mparty;
public:
    MPA(string c = "", string num = "", string p = "", string Mn = "", int Mg = 0, string Mpo = "", string Mpa = "");
    void setMname(string nm);
    void setMAge(int g);
    void setMProfession(string po);
    void setMParty(string Mpa);
    string getMname() const;
    int getMAge() const;
    string getMProfession() const;
    string getMParty() const;
};

class Punjab : public MPA {
    static int total;
    int seat_num;
    bool speaker = false;
    bool minister = false;
public:
    Punjab(string c = "", string num = "", string p = "", string Mn = "", int Mg = 0, string Mpo = "", string Mpa = "", int se = 0);
    void setPSpeaker();
    void setPMinister();
    void removePMinister();
    void changePSpeaker(Punjab &p);
    void setPSpeakerStatus(bool status);
    void setSeat(int se);
    int getSeat() const;
    string getPSpeaker() const;
    string getPMinister() const;
    int getPTotal() const;
};

class Cabinet_Punjab : public Punjab {
    bool CM = false;
    string ministry;
public:
    Cabinet_Punjab();
    Cabinet_Punjab(const Punjab &p, string min = "");
    void setPCM();
    void setMinistry(string min);
    void changePCM(Cabinet_Punjab &newCM);
    string getCM() const;
    string getMinistry() const;
    void SwapMinistry(Cabinet_Punjab &c);
};

class Sindh : public MPA {
    static int total;
    int seat_num;
    bool speaker = false;
    bool minister = false;
public:
    Sindh(string c = "", string num = "", string p = "", string Mn = "", int Mg = 0, string Mpo = "", string Mpa = "", int se = 0);
    void setSSpeaker();
    void setSMinister();
    void removeSMinister();
    void changeSSpeaker(Sindh &s);
    void setSeat(int se);
    int getSeat() const;
    string getSSpeaker() const;
    string getSMinister() const;
    int getSTotal() const;
};

class Cabinet_Sindh : public Sindh {
    bool CM = false;
    string ministry;
public:
    Cabinet_Sindh(const Sindh &p, string min = "");
    void setSCM();
    void setMinistry(string min);
    void changeSCM(Cabinet_Sindh &newCM);
    string getCM() const;
    string getMinistry() const;
    void SwapMinistry(Cabinet_Sindh &c);
};

class Balochistan : public MPA {
    static int total;
    int seat_num;
    bool speaker = false;
    bool minister = false;
public:
    Balochistan(string c = "", string num = "", string p = "", string Mn = "", int Mg = 0, string Mpo = "", string Mpa = "", int se = 0);
    void setBSpeaker();
    void setBMinister();
    void removeBMinister();
    void changeBSpeaker(Balochistan &b);
    void setSeat(int se);
    int getSeat() const;
    string getBSpeaker() const;
    string getBMinister() const;
    int getBTotal() const;
};

class Cabinet_Balochistan : public Balochistan {
    bool CM = false;
    string ministry;
public:
    Cabinet_Balochistan(const Balochistan &p, string min = "");
    void setBCM();
    void setMinistry(string min);
    void changeBCM(Cabinet_Balochistan &newCM);
    string getCM() const;
    string getMinistry() const;
    void SwapMinistry(Cabinet_Balochistan &c);
};

class KPK : public MPA {
    static int total;
    int seat_num;
    bool speaker = false;
    bool minister = false;
public:
    KPK(string c = "", string num = "", string p = "", string Mn = "", int Mg = 0, string Mpo = "", string Mpa = "", int se = 0);
    void setKSpeaker();
    void setKMinister();
    void removeKMinister();
    void changeKSpeaker(KPK &k);
    void setSeat(int se);
    int getSeat() const;
    string getKSpeaker() const;
    string getKMinister() const;
    int getKTotal() const;
};

class Cabinet_KPK : public KPK {
    bool CM = false;
    string ministry;
public:
    Cabinet_KPK(const KPK &p, string min = "");
    void setKCM();
    void setMinistry(string min);
    void changeKCM(Cabinet_KPK &newCM);
    string getCM() const;
    string getMinistry() const;
    void SwapMinistry(Cabinet_KPK &c);
};

class National_Assembly : public MNA {
    static int total;
    int seat_num;
    bool speaker = false;
    bool minister = false;
public:
    National_Assembly(string c = "", string num = "", string p = "", string Mn = "", int Mg = 0, string Mpo = "", string Mpa = "", int se = 0);
    void setSpeaker();
    void setMinister();
    void removeMinister();
    void changeSpeaker(National_Assembly &k);
    void setSeat(int se);
    int getSeat() const;
    string getSpeaker() const;
    string getMinister() const;
    int getTotal() const;
};

class National_Cabinet {
    bool PM = false;
    bool president = false;
    string ministry;
public:
    National_Cabinet(const National_Assembly &p, string min = "");
    void setPM();
    void setPresident();
    void setMinistry(string min);
    void changePM(National_Cabinet &newPM);
    void changePresident(National_Cabinet &newPresident);
    string getPM() const;
    string getMinistry() const;
    void SwapMinistry(National_Cabinet &c);
};

#endif // MYCODE_H
