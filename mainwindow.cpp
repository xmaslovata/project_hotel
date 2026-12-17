#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QObject>
#include <QPushButton>
#include <QtCore/qdebug.h>
#include <QtCore/qobject.h>

#include <QFile>
#include <QTextStream>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    nacitajPouzivatelov();
    for (size_t i = 0; i < pouzivatelia.size(); i++) {
        QString meno = pouzivatelia[i]->getPrihlasMeno();
        ui->prihlas_meno->addItem(meno);
    }

    ui->stackedWidget->setCurrentWidget(ui->prihlasenie);
    QObject::connect(
    ui->buttonPrihlasitsa,
    &QPushButton::clicked,
    this,
    [this]() {
        int index_pouzivatel = ui->prihlas_meno->currentIndex();
        if(index_pouzivatel == -1){
            return;
        }
        QString zadane_heslo = ui->heslo->text();

        if(pouzivatelia[index_pouzivatel]->getHeslo() != zadane_heslo){
            ui->heslo->setStyleSheet("border: 2px solid red;");
            QMessageBox::warning(this, "Chyba", "Nespravne heslo.");

            ui->heslo->clear();    // vymazeme zadane heslo
            ui->heslo->setFocus(); // vratime kurzor do pola pre heslo
            return;
        }

        ui->heslo->setStyleSheet("");
        ui->stackedWidget->setCurrentWidget(ui->vyberIzby);
    }
    );
}

MainWindow::~MainWindow()
{
    //uvolnime pamat vsetkych pouzivatelov
    for (int i = 0; i < pouzivatelia.size(); i++) {
        delete pouzivatelia[i];
    }

    delete ui;
}

void MainWindow::nacitajPouzivatelov(){
    QFile file(QString(PROJECT_DIR) + "/pouzivatelia.txt");

    if (!file.open(QFile::ReadOnly)) {
        QMessageBox::warning(this, "Chyba", "Subor sa neda otvorit.");
        return;
    }

    QTextStream citanie(&file);
    while(!citanie.atEnd()){
        QString riadok = citanie.readLine();
        QString slovo;

        for(int i = 0; i < riadok.length(); i++){
            if(riadok[i] != ';'){
                slovo += riadok[i];
            }

            QString typ = slovo;

            QString pM, h, m, p, a, nF, poz;
            bool dph;

            if(typ == "osoba" || typ == "firma" || typ == "zamestnanec"){
                i += 2;  //skipnime bodkociarku

                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                pM = slovo;
                i++;  //skipnime bodkociarku

                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                h = slovo;
                i++;  //skipnime bodkociarku
            }
            
            if(typ == "osoba" || typ == "firma"){
                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                m = slovo;
                i++;  //skipnime bodkociarku

                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                p = slovo;
                i++;  //skipnime bodkociarku

                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                a = slovo;
                i++;  //skipnime bodkociarku
            }

            if(typ == "firma"){
                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                nF = slovo;
                i++;  //skipnime bodkociarku

                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                if(slovo == '1') dph = true;
                if(slovo == '0') dph = false;
                i++;  //skipnime bodkociarku

                Host_firma *firma = new Host_firma(pM, h, m, p, a, nF, dph);
                pouzivatelia.push_back(firma);
            }

            if(typ == "zamestnanec"){
                slovo = "";
                while(i < riadok.length() && riadok[i] != ';'){
                    slovo += riadok[i];
                    i++;
                }
                poz = slovo;
                i++; 

                Zamestnanec *zamestnanec = new Zamestnanec(pM, h, poz);
                pouzivatelia.push_back(zamestnanec);
            }

            if(typ == "osoba"){
                Host_osoba *osoba = new Host_osoba(pM, h, m, p, a); //dynam vytvorime aby object existoval aj po skonceni
                pouzivatelia.push_back(osoba); // ulozime smernik na objekt do vektora */
            }
            }

            
            }
        }


    

