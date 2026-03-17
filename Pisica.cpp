#include "Pisica.h"
#include <iostream>
using namespace std;

Pisica::Pisica(string a, int nrV, string n, string diag, string tr, string litiera, string r)
    : Animal(a, nrV, n, diag, tr), tipLitiera(litiera), rasa(r) {
}

Pisica::~Pisica() {}

void Pisica::meow() {
    cout << nume << " miauna: Meow! Meow!" << endl;
}

void Pisica::jucarie() {
    cout << nume << " urmareste un laser." << endl;
}

void Pisica::actiune() {
    cout << nume << " doarme pe canapea." << endl;
}

void Pisica::Anexe() {
    Animal::Anexe();
    cout << "  -> Rasa: " << rasa << " | Litiera: " << tipLitiera << endl;
}