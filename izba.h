#include <QString>

class Izba {
    private:
        QString kategoria;
        double cenaDPH;
        double cena_bezDPH;
        int cislo;
    public:
        QString getKategoria() { return kategoria; }
        double getCenaDPH() { return cenaDPH; }
        double getCenaBezDPH() { return cena_bezDPH; }
        int getCislo() { return cislo; }
};