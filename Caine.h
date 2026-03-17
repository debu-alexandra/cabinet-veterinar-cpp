#pragma once
#ifndef _CAINE_H_
#define _CAINE_H_
#include "Animal.h"
using namespace std;

class Caine : public Animal
{
private:
    string dieta;
protected:
    string deparazitare;
public:
    Caine(string alergii, int nrVizite, string nume, string diagnostic,
        string tratament, string dieta, string deparazitare);
    virtual ~Caine();

    virtual void bark();
    void jucarie() override;
    void actiune() override;
    void Anexe() override;
};
#endif