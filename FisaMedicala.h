#pragma once
#ifndef _FisaMedicala_H_
#define _FisaMedicala_H_
#include <string>
using namespace std;

class FisaMedicala
{
private:
    string nume;
    string diagnostic;
    string tratament;
public:
    FisaMedicala(string n, string d, string tr);
    ~FisaMedicala();
    void setTratament(string tratamentNou);
    void setDiagnostic(string diagnosticNou);
    string getTratament();
    string getDiagnostic();
    string getNume();
};
#endif