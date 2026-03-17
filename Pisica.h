#pragma once
#ifndef _PISICA_H_
#define _PISICA_H_
#include "Animal.h"
using namespace std;

class Pisica : public Animal
{
private:
    string tipLitiera;
    string rasa;
public:
    Pisica(string alergii, int nrVizite, string nume, string diagnostic,
        string tratament, string tipLitiera, string rasa);
    virtual ~Pisica();

    void meow();
    void jucarie() override;
    void actiune() override;
    void Anexe() override;
};
#endif