#include "CabinetVeterinar.h"
#include <iostream>
using namespace std;

CabinetVeterinar::~CabinetVeterinar() {
    for (Animal* a : pacienti) delete a;
    pacienti.clear();
}

void CabinetVeterinar::adaugaPacient(Animal* pacient) {
    pacienti.push_back(pacient);
    cout << "[SISTEM] Pacientul " << pacient->nume << " a fost inregistrat in cabinet.\n";
}

void CabinetVeterinar::afiseazaPacienti() {
    cout << "\n=== LISTA PACIENTI CABINET ===" << endl;
    if (pacienti.empty()) {
        cout << "Nu exista pacienti inregistrati momentan." << endl;
        return;
    }
    for (Animal* a : pacienti) {
        cout << (a->esteInternat ? "[INTERNAT] " : "[ACASA]    ");
        a->Anexe();
        cout << "------------------------------" << endl;
    }
}

void CabinetVeterinar::inregistreazaVizita(string numePacient) {
    for (Animal* a : pacienti) {
        if (a->nume == numePacient) {
            a->numarVizite++;
            cout << "[SISTEM] Vizita inregistrata pentru " << numePacient
                << ". Total vizite: " << a->numarVizite << ".\n";
            return;
        }
    }
    cout << "[EROARE] Pacientul " << numePacient << " nu a fost gasit!\n";
}

void CabinetVeterinar::stergePacient(string numePacient) {
    for (auto it = pacienti.begin(); it != pacienti.end(); ++it) {
        if ((*it)->nume == numePacient) {
            delete* it;
            pacienti.erase(it);
            cout << "[SISTEM] Dosarul pacientului " << numePacient << " a fost sters.\n";
            return;
        }
    }
    cout << "[EROARE] Pacientul " << numePacient << " nu a fost gasit!\n";
}

void CabinetVeterinar::interneazaPacient(string numePacient) {
    for (Animal* a : pacienti) {
        if (a->nume == numePacient) {
            if (a->esteInternat)
                cout << "[INFO] Pacientul " << numePacient << " este deja internat.\n";
            else {
                a->esteInternat = true;
                cout << "[MEDICAL] Pacientul " << numePacient << " a fost INTERNAT.\n";
            }
            return;
        }
    }
    cout << "[EROARE] Pacientul " << numePacient << " nu a fost gasit!\n";
}

void CabinetVeterinar::externeazaPacient(string numePacient) {
    for (Animal* a : pacienti) {
        if (a->nume == numePacient) {
            if (!a->esteInternat)
                cout << "[INFO] Pacientul " << numePacient << " nu este internat in prezent.\n";
            else {
                a->esteInternat = false;
                cout << "[MEDICAL] Pacientul " << numePacient << " a fost EXTERNAT.\n";
            }
            return;
        }
    }
    cout << "[EROARE] Pacientul " << numePacient << " nu a fost gasit!\n";
}

void CabinetVeterinar::actualizeazaTratament(string numePacient, string tratamentNou) {
    for (Animal* a : pacienti) {
        if (a->nume == numePacient) {
            a->schimbaTratament(tratamentNou);
            cout << "[MEDICAL] Tratamentul pentru " << numePacient
                << " a fost actualizat in: " << tratamentNou << "\n";
            return;
        }
    }
    cout << "[EROARE] Pacientul " << numePacient << " nu a fost gasit!\n";
}

void CabinetVeterinar::actualizeazaDiagnostic(string numePacient, string diagnosticNou) {
    for (Animal* a : pacienti) {
        if (a->nume == numePacient) {
            a->schimbaDiagnostic(diagnosticNou);
            cout << "[MEDICAL] Diagnosticul pentru " << numePacient
                << " a fost actualizat in: " << diagnosticNou << "\n";
            return;
        }
    }
    cout << "[EROARE] Pacientul " << numePacient << " nu a fost gasit!\n";
}