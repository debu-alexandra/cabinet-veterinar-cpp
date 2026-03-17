#pragma once
#ifndef _ANIMAL_H_
#define _ANIMAL_H_
#include <string>
#include "FisaMedicala.h"
#include "InterfataAnimal.h"
using namespace std;

class Animal : public InterfataAnimal
{
public:
    string nume;
    string alergii;
    int numarVizite;
    bool esteInternat;

    Animal(string alergii, int nrVizite, string nume, string diagnostic, string tratament);
    virtual ~Animal() = default;

    virtual void jucarie();
    virtual void actiune();
    virtual void Anexe() override;

    void setProprietar(string numeP, string telefonP);
    void schimbaTratament(string tratamentNou);
    void schimbaDiagnostic(string diagnosticNou);

protected:
    string numeProprietar;
    string telefonProprietar;
    FisaMedicala fisa;
};
#endif