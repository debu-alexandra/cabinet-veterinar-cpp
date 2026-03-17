#include "Caine.h"
#include <iostream>
using namespace std;

Caine::Caine(string a, int nrV, string n, string diag, string tr, string d, string dep)
    : Animal(a, nrV, n, diag, tr), dieta(d), deparazitare(dep) {
}

Caine::~Caine() {}

void Caine::bark() {
    cout << nume << " latra: Ham! Ham!" << endl;
}

void Caine::jucarie() {
    cout << nume << " se joaca cu o minge." << endl;
}

void Caine::actiune() {
    cout << nume << " alearga prin curte." << endl;
}

void Caine::Anexe() {
    Animal::Anexe();
    cout << "  -> Dieta: " << dieta << " | Deparazitare: " << deparazitare << endl;
}