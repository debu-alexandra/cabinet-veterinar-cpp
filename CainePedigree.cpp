#include "CainePedigree.h"
#include <iostream>
using namespace std;

CainePedigree::CainePedigree(string a, int nrV, string n, string diag, string tr,
    string d, string dep, string nrPedigree, string dataObt)
    : Caine(a, nrV, n, diag, tr, d, dep),
    numarPedigree(nrPedigree), dataObtinere(dataObt) {
}

CainePedigree::~CainePedigree() {}

void CainePedigree::bark() {
    cout << nume << " latra (Pedigree ID: " << numarPedigree << "): Ham!" << endl;
}

void CainePedigree::Anexe() {
    Caine::Anexe();
    cout << "  -> Pedigree Nr: " << numarPedigree
        << " | Data obtinere: " << dataObtinere << endl;
}