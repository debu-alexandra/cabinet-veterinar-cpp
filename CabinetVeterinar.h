#pragma once
#include <vector>
#include <string>
#include "Animal.h"
using namespace std;

class CabinetVeterinar {
private:
    vector<Animal*> pacienti;
public:
    ~CabinetVeterinar();

    void adaugaPacient(Animal* pacient);
    void afiseazaPacienti();
    void stergePacient(string numePacient);
    void inregistreazaVizita(string numePacient);

    void interneazaPacient(string numePacient);
    void externeazaPacient(string numePacient);
    void actualizeazaTratament(string numePacient, string tratamentNou);
    void actualizeazaDiagnostic(string numePacient, string diagnosticNou);
};