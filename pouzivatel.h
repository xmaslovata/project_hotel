#include <QString>
class Pouzivatel{
    private:
        QString prihlasMeno;
        QString heslo;
    public:
        Pouzivatel(QString m, QString h): prihlasMeno(m), heslo(h) {}
        QString getPrihlasMeno(){ return prihlasMeno; }
        QString getHeslo(){ return heslo; }

}; // zakladna trieda