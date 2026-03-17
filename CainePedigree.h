#pragma once
#ifndef _CAINEPEDIGREE_H_
#define _CAINEPEDIGREE_H_
#include "Caine.h"
using namespace std;

class CainePedigree : public Caine
{
private:
    string numarPedigree;
    string dataObtinere;
public:
    CainePedigree(string alergii, int nrVizite, string nume, string diag, string tr,
        string dieta, string dep, string nrPedigree, string dataObt);
    ~CainePedigree();
    void bark() override;
    void Anexe() override;
};
#endif