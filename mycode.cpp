#include "mycode.h"

// Static member initializations
int Punjab::total = 0;
int Sindh::total = 0;
int Balochistan::total = 0;
int KPK::total = 0;
int National_Assembly::total = 0;

// MyCode
MyCode::MyCode() {}

// location
location::location(string c, string num, string p) : city(c), area_num(num) {
    if (p == "punjab" || p == "balochistan" || p == "k.p.k" || p == "sindh") {
        province = p;
    }
}
void location::setCity(string c) { city = c; }
void location::setNum(string n) { area_num = n; }
void location::setProvince(string p) { province = p; }
string location::getCity() const { return city; }
string location::getNum() const { return area_num; }
string location::getProvince() const { return province; }

// MNA
MNA::MNA(string c, string num, string p, string nm, int g, string po, string pa)
    : location(c, num, p), name(nm), age(g), profession(po), party(pa) {}
void MNA::setname(string nm) { name = nm; }
void MNA::setAge(int g) { age = g; }
void MNA::setProfession(string po) { profession = po; }
void MNA::setParty(string pa) { party = pa; }
string MNA::getname() const { return name; }
int MNA::getAge() const { return age; }
string MNA::getProfession() const { return profession; }
string MNA::getParty() const { return party; }

// MPA
MPA::MPA(string c, string num, string p, string Mn, int Mg, string Mpo, string Mpa)
    : location(c, num, p), Mname(Mn), Mage(Mg), Mprofession(Mpo), Mparty(Mpa) {}
void MPA::setMname(string nm) { Mname = nm; }
void MPA::setMAge(int g) { Mage = g; }
void MPA::setMProfession(string po) { Mprofession = po; }
void MPA::setMParty(string Mpa) { Mparty = Mpa; }
string MPA::getMname() const { return Mname; }
int MPA::getMAge() const { return Mage; }
string MPA::getMProfession() const { return Mprofession; }
string MPA::getMParty() const { return Mparty; }

// Punjab
Punjab::Punjab(string c, string num, string p, string Mn, int Mg, string Mpo, string Mpa, int se)
    : MPA(c, num, p, Mn, Mg, Mpo, Mpa), seat_num(se) { total++; }
void Punjab::setPSpeaker() { if (!speaker) speaker = true; }
void Punjab::setPMinister() { minister = true; }
void Punjab::removePMinister() { minister = false; }
void Punjab::changePSpeaker(Punjab &p) { speaker = false; p.setPSpeaker(); }
void Punjab::setPSpeakerStatus(bool status) { speaker = status; }
void Punjab::setSeat(int se) { seat_num = se; }
int Punjab::getSeat() const { return seat_num; }
string Punjab::getPSpeaker() const { return speaker ? "yes" : "no"; }
string Punjab::getPMinister() const { return minister ? "yes" : "no"; }
int Punjab::getPTotal() const { return total; }

// Cabinet_Punjab
Cabinet_Punjab::Cabinet_Punjab() { ministry = ""; }
Cabinet_Punjab::Cabinet_Punjab(const Punjab &p, string min) : Punjab(p) {
    if (p.getPMinister() == "yes") {
        if (min == "CM" && !CM) { CM = true; }
        if (min != "CM" && min != "") { ministry = min; }
    }
}
void Cabinet_Punjab::setPCM() { if (!CM) { CM = true; ministry = ""; } }
void Cabinet_Punjab::setMinistry(string min) { if (min != "CM" && min != "") ministry = min; }
void Cabinet_Punjab::changePCM(Cabinet_Punjab &newCM) { CM = false; newCM.setPCM(); }
string Cabinet_Punjab::getCM() const { return CM ? "yes" : "no"; }
string Cabinet_Punjab::getMinistry() const { return ministry; }
void Cabinet_Punjab::SwapMinistry(Cabinet_Punjab &c) {
    string temp = ministry;
    ministry = c.getMinistry();
    setMinistry(temp);
}

// Sindh
Sindh::Sindh(string c, string num, string p, string Mn, int Mg, string Mpo, string Mpa, int se)
    : MPA(c, num, p, Mn, Mg, Mpo, Mpa), seat_num(se) { total++; }
void Sindh::setSSpeaker() { if (!speaker) speaker = true; }
void Sindh::setSMinister() { minister = true; }
void Sindh::removeSMinister() { minister = false; }
void Sindh::changeSSpeaker(Sindh &s) { speaker = false; s.setSSpeaker(); }
void Sindh::setSeat(int se) { seat_num = se; }
int Sindh::getSeat() const { return seat_num; }
string Sindh::getSSpeaker() const { return speaker ? "yes" : "no"; }
string Sindh::getSMinister() const { return minister ? "yes" : "no"; }
int Sindh::getSTotal() const { return total; }

// Cabinet_Sindh
Cabinet_Sindh::Cabinet_Sindh(const Sindh &p, string min) : Sindh(p) {
    if (p.getSMinister() == "yes") {
        if (min == "CM" && !CM) { CM = true; }
        if (min != "CM" && min != "") { ministry = min; }
    }
}
void Cabinet_Sindh::setSCM() { if (!CM) { CM = true; ministry = ""; } }
void Cabinet_Sindh::setMinistry(string min) { if (min != "CM" && min != "") ministry = min; }
void Cabinet_Sindh::changeSCM(Cabinet_Sindh &newCM) { CM = false; newCM.setSCM(); }
string Cabinet_Sindh::getCM() const { return CM ? "yes" : "no"; }
string Cabinet_Sindh::getMinistry() const { return ministry; }
void Cabinet_Sindh::SwapMinistry(Cabinet_Sindh &c) {
    string temp = ministry;
    ministry = c.getMinistry();
    setMinistry(temp);
}

// Balochistan
Balochistan::Balochistan(string c, string num, string p, string Mn, int Mg, string Mpo, string Mpa, int se)
    : MPA(c, num, p, Mn, Mg, Mpo, Mpa), seat_num(se) { total++; }
void Balochistan::setBSpeaker() { if (!speaker) speaker = true; }
void Balochistan::setBMinister() { minister = true; }
void Balochistan::removeBMinister() { minister = false; }
void Balochistan::changeBSpeaker(Balochistan &b) { speaker = false; b.setBSpeaker(); }
void Balochistan::setSeat(int se) { seat_num = se; }
int Balochistan::getSeat() const { return seat_num; }
string Balochistan::getBSpeaker() const { return speaker ? "yes" : "no"; }
string Balochistan::getBMinister() const { return minister ? "yes" : "no"; }
int Balochistan::getBTotal() const { return total; }

// Cabinet_Balochistan
Cabinet_Balochistan::Cabinet_Balochistan(const Balochistan &p, string min) : Balochistan(p) {
    if (p.getBMinister() == "yes") {
        if (min == "CM" && !CM) { CM = true; }
        if (min != "CM" && min != "") { ministry = min; }
    }
}
void Cabinet_Balochistan::setBCM() { if (!CM) { CM = true; ministry = ""; } }
void Cabinet_Balochistan::setMinistry(string min) { if (min != "CM" && min != "") ministry = min; }
void Cabinet_Balochistan::changeBCM(Cabinet_Balochistan &newCM) { CM = false; newCM.setBCM(); }
string Cabinet_Balochistan::getCM() const { return CM ? "yes" : "no"; }
string Cabinet_Balochistan::getMinistry() const { return ministry; }
void Cabinet_Balochistan::SwapMinistry(Cabinet_Balochistan &c) {
    string temp = ministry;
    ministry = c.getMinistry();
    setMinistry(temp);
}

// KPK
KPK::KPK(string c, string num, string p, string Mn, int Mg, string Mpo, string Mpa, int se)
    : MPA(c, num, p, Mn, Mg, Mpo, Mpa), seat_num(se) { total++; }
void KPK::setKSpeaker() { if (!speaker) speaker = true; }
void KPK::setKMinister() { minister = true; }
void KPK::removeKMinister() { minister = false; }
void KPK::changeKSpeaker(KPK &k) { speaker = false; k.setKSpeaker(); }
void KPK::setSeat(int se) { seat_num = se; }
int KPK::getSeat() const { return seat_num; }
string KPK::getKSpeaker() const { return speaker ? "yes" : "no"; }
string KPK::getKMinister() const { return minister ? "yes" : "no"; }
int KPK::getKTotal() const { return total; }

// Cabinet_KPK
Cabinet_KPK::Cabinet_KPK(const KPK &p, string min) : KPK(p) {
    if (p.getKMinister() == "yes") {
        if (min == "CM" && !CM) { CM = true; }
        if (min != "CM" && min != "") { ministry = min; }
    }
}
void Cabinet_KPK::setKCM() { if (!CM) { CM = true; ministry = ""; } }
void Cabinet_KPK::setMinistry(string min) { if (min != "CM" && min != "") ministry = min; }
void Cabinet_KPK::changeKCM(Cabinet_KPK &newCM) { CM = false; newCM.setKCM(); }
string Cabinet_KPK::getCM() const { return CM ? "yes" : "no"; }
string Cabinet_KPK::getMinistry() const { return ministry; }
void Cabinet_KPK::SwapMinistry(Cabinet_KPK &c) {
    string temp = ministry;
    ministry = c.getMinistry();
    setMinistry(temp);
}

// National_Assembly
National_Assembly::National_Assembly(string c, string num, string p, string Mn, int Mg, string Mpo, string Mpa, int se)
    : MNA(c, num, p, Mn, Mg, Mpo, Mpa), seat_num(se) { total++; }
void National_Assembly::setSpeaker() { if (!speaker) speaker = true; }
void National_Assembly::setMinister() { minister = true; }
void National_Assembly::removeMinister() { minister = false; }
void National_Assembly::changeSpeaker(National_Assembly &k) { speaker = false; k.setSpeaker(); }
void National_Assembly::setSeat(int se) { seat_num = se; }
int National_Assembly::getSeat() const { return seat_num; }
string National_Assembly::getSpeaker() const { return speaker ? "yes" : "no"; }
string National_Assembly::getMinister() const { return minister ? "yes" : "no"; }
int National_Assembly::getTotal() const { return total; }

// National_Cabinet
National_Cabinet::National_Cabinet(const National_Assembly &p, string min) {
    if (p.getMinister() == "yes") {
        if (min == "PM" && !PM) { PM = true; }
        if (min != "PM" && min != "") { ministry = min; }
    } else if (p.getMinister() == "no" && min == "president") {
        president = true;
    }
}
void National_Cabinet::setPM() { if (!PM && !president) { PM = true; ministry = ""; } }
void National_Cabinet::setPresident() { if (!PM && !president) { president = true; ministry = ""; } }
void National_Cabinet::setMinistry(string min) { if (min != "PM" && min != "") ministry = min; }
void National_Cabinet::changePM(National_Cabinet &newPM) { PM = false; newPM.setPM(); }
void National_Cabinet::changePresident(National_Cabinet &newPresident) { president = false; newPresident.setPresident(); }
string National_Cabinet::getPM() const { return PM ? "yes" : "no"; }
string National_Cabinet::getMinistry() const { return ministry; }
void National_Cabinet::SwapMinistry(National_Cabinet &c) {
    string temp = ministry;
    ministry = c.getMinistry();
    setMinistry(temp);
}
