#include "FisaMedicala.h"
using namespace std;

FisaMedicala::FisaMedicala(string n, string d, string tr)
    : nume(n), diagnostic(d), tratament(tr) {
}

FisaMedicala::~FisaMedicala() {}

void FisaMedicala::setTratament(string tratamentNou) { tratament = tratamentNou; }
void FisaMedicala::setDiagnostic(string diagnosticNou) { diagnostic = diagnosticNou; }

string FisaMedicala::getTratament() { return tratament; }
string FisaMedicala::getDiagnostic() { return diagnostic; }
string FisaMedicala::getNume() { return nume; }