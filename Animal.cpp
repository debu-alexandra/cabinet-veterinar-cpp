#include "Animal.h"
#include <iostream>
using namespace std;

Animal::Animal(string a, int nrV, string n, string diag, string tr)
    : alergii(a), numarVizite(nrV), nume(n), fisa(n, diag, tr)
{
    esteInternat = false;
}

void Animal::jucarie() {
    cout << nume << " are o jucarie preferata generica." << endl;
}

void Animal::actiune() {
    cout << nume << " face o actiune specifica animalelor." << endl;
}

void Animal::Anexe() {
    cout << "Pacient: " << nume
        << " | Vizite: " << numarVizite
        << " | Alergii: " << alergii << endl;
    cout << "  Proprietar: "
        << (numeProprietar.empty() ? "Necunoscut" : numeProprietar)
        << " | Tel: "
        << (telefonProprietar.empty() ? "Necunoscut" : telefonProprietar) << endl;
    cout << "  Diagnostic: " << fisa.getDiagnostic()
        << " | Tratament: " << fisa.getTratament() << endl;
}

void Animal::setProprietar(string numeP, string telefonP) {
    numeProprietar = numeP;
    telefonProprietar = telefonP;
}

void Animal::schimbaTratament(string tratamentNou) {
    fisa.setTratament(tratamentNou);
}

void Animal::schimbaDiagnostic(string diagnosticNou) {
    fisa.setDiagnostic(diagnosticNou);
}