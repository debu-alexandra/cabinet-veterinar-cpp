#include "CabinetVeterinar.h"
#include "Caine.h"
#include "CainePedigree.h"
#include "Pisica.h"
#include <iostream>
#include <string>
#include <limits>
using namespace std;


string citesteString(const string& prompt) {
    string val;
    cout << prompt;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, val);
    return val;
}

string citesteStringDirect(const string& prompt) {
    string val;
    cout << prompt;
    getline(cin, val);
    return val;
}

void afiseazaMeniu() {
    cout << "\n=== MENIU GESTIUNE CABINET VETERINAR ===" << endl;
    cout << "1.  Adauga pacient nou (Caine)" << endl;
    cout << "2.  Adauga pacient nou (Pisica)" << endl;
    cout << "3.  Adauga pacient nou (Caine Pedigree)" << endl;
    cout << "4.  Afiseaza toti pacientii" << endl;
    cout << "----------------------------------------" << endl;
    cout << "5.  Interneaza pacient" << endl;
    cout << "6.  Externeaza pacient" << endl;
    cout << "7.  Modifica diagnosticul unui pacient" << endl;
    cout << "8.  Modifica tratamentul unui pacient" << endl;
    cout << "----------------------------------------" << endl;
    cout << "9.  Inregistreaza vizita" << endl;
    cout << "10. Sterge pacient definitiv din sistem" << endl;
    cout << "0.  Iesire" << endl;
    cout << "Alege o optiune: ";
}

int main() {
    CabinetVeterinar cabinet;
    int optiune;

    Animal* titi = new Caine("Niciuna", 1, "Titi", "Otita", "Picaturi auriculare", "Standard", "La zi");
    titi->setProprietar("Ion Popescu", "0740123456");
    cabinet.adaugaPacient(titi);

    Animal* stela = new Pisica("Lactoza", 2, "Stela", "Control anual", "Fara tratament", "Silicat", "Metis");
    stela->setProprietar("Maria Ionescu", "0751987654");
    cabinet.adaugaPacient(stela);

    do {
        afiseazaMeniu();
        cin >> optiune;

        if (optiune == 1) {
            string nume = citesteString("Nume caine: ");
            string diag = citesteStringDirect("Diagnostic: ");
            string tr = citesteStringDirect("Tratament initial: ");
            string alergii = citesteStringDirect("Alergii (sau 'Niciuna'): ");
            string dieta = citesteStringDirect("Dieta: ");
            string deparz = citesteStringDirect("Deparazitare: ");
            string pNume = citesteStringDirect("Nume proprietar: ");
            string pTel = citesteStringDirect("Telefon proprietar: ");

            Animal* c = new Caine(alergii, 1, nume, diag, tr, dieta, deparz);
            c->setProprietar(pNume, pTel);
            cabinet.adaugaPacient(c);

        }
        else if (optiune == 2) {
            string nume = citesteString("Nume pisica: ");
            string diag = citesteStringDirect("Diagnostic: ");
            string tr = citesteStringDirect("Tratament initial: ");
            string alergii = citesteStringDirect("Alergii (sau 'Niciuna'): ");
            string litiera = citesteStringDirect("Tip litiera: ");
            string rasa = citesteStringDirect("Rasa: ");
            string pNume = citesteStringDirect("Nume proprietar: ");
            string pTel = citesteStringDirect("Telefon proprietar: ");

            Animal* p = new Pisica(alergii, 1, nume, diag, tr, litiera, rasa);
            p->setProprietar(pNume, pTel);
            cabinet.adaugaPacient(p);

        }
        else if (optiune == 3) {
            string nume = citesteString("Nume caine pedigree: ");
            string diag = citesteStringDirect("Diagnostic: ");
            string tr = citesteStringDirect("Tratament initial: ");
            string alergii = citesteStringDirect("Alergii (sau 'Niciuna'): ");
            string dieta = citesteStringDirect("Dieta: ");
            string deparz = citesteStringDirect("Deparazitare: ");
            string nrPed = citesteStringDirect("Numar pedigree: ");
            string dataObt = citesteStringDirect("Data obtinere pedigree: ");
            string pNume = citesteStringDirect("Nume proprietar: ");
            string pTel = citesteStringDirect("Telefon proprietar: ");

            Animal* cp = new CainePedigree(alergii, 1, nume, diag, tr, dieta, deparz, nrPed, dataObt);
            cp->setProprietar(pNume, pTel);
            cabinet.adaugaPacient(cp);

        }
        else if (optiune == 4) {
            cabinet.afiseazaPacienti();

        }
        else if (optiune == 5) {
            string nume = citesteString("Numele pacientului de internat: ");
            cabinet.interneazaPacient(nume);

        }
        else if (optiune == 6) {
            string nume = citesteString("Numele pacientului de externat: ");
            cabinet.externeazaPacient(nume);

        }
        else if (optiune == 7) {
            string nume = citesteString("Numele pacientului: ");
            string diagNou = citesteStringDirect("Noul diagnostic: ");
            cabinet.actualizeazaDiagnostic(nume, diagNou);

        }
        else if (optiune == 8) {
            string nume = citesteString("Numele pacientului: ");
            string trNou = citesteStringDirect("Noul tratament: ");
            cabinet.actualizeazaTratament(nume, trNou);

        }
        else if (optiune == 9) {
            string nume = citesteString("Numele pacientului: ");
            cabinet.inregistreazaVizita(nume);

        }
        else if (optiune == 10) {
            string nume = citesteString("Numele pacientului de sters: ");
            cabinet.stergePacient(nume);

        }
        else if (optiune != 0) {
            cout << "Optiune invalida. Incercati din nou.\n";
        }

    } while (optiune != 0);

    cout << "Se inchide aplicatia... Memoria va fi eliberata automat." << endl;
    return 0;
}