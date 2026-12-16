#include <QString>

class Pouzivatel{
    private:
        QString prihlasMeno;
        QString heslo;
    public:
        Pouzivatel(QString pM, QString h): prihlasMeno(pM), heslo(h) {}
        QString getPrihlasMeno(){ return prihlasMeno; }
        QString getHeslo(){ return heslo; }

        virtual ~Pouzivatel() {}; //spravne uvolnenie pamate

}; // zakladna trieda
class Host: public Pouzivatel {
    private:
        QString meno;
        QString priezvisko;
        QString adresa;
    public:
        Host(QString pM, QString h, QString m, QString p, QString a): Pouzivatel(pM, h), meno(m), priezvisko(p), adresa(a) {}
        QString getMeno() { return meno; }
        QString getPriezvisko() { return priezvisko; }
        QString getAdresa() { return adresa; }
};

class Host_osoba: public Host {
public:
    Host_osoba(QString pM, QString h, QString m, QString p, QString a): Host(pM, h, m, p, a) {}
};

class Host_firma: public Host{
    private:
        QString nazovFirmy;
        bool DPH;
    public:
        Host_firma(QString pM, QString h, QString m, QString p, QString a, QString nF, bool dph): Host(pM, h, m, p, a), nazovFirmy(nF), DPH(dph) {}
        QString getNazovFirmy() { return nazovFirmy; }
        bool getDPH() { return DPH; }
};

class Zamestnanec: public Pouzivatel{
    private:
        QString pozicia;
    public:
        Zamestnanec(QString pM, QString h, QString p): Pouzivatel(pM, h), pozicia(p) {}
        QString getPozicia() { return pozicia; }
};