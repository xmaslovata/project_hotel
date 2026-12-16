#pragma once

#include <QMainWindow>

#include <vector>
#include "pouzivatel.h"

using namespace std;

QT_BEGIN_NAMESPACE
namespace Ui {
    class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    vector<Pouzivatel*> pouzivatelia; //* kazdy object zachova vsetky svoje udaje
    void nacitajPouzivatelov(); //lebo ju pouziva iba trieda MainWindow
    
};
