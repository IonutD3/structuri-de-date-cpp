
#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <exception>

#include "Stiva.h"
#include "Coada.h"
#include "CoadaDouaStive.h"

using namespace std;

// Citeste o optiune numerica
int citesteOptiunea() {
    int optiune;

    while (!(cin >> optiune)) {
        cout << "Valoare invalida! Introduceti un numar: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return optiune;
}

// Citeste valoarea introdusa de utilizator
string citesteValoare() {
    string valoare;

    cout << "Introduceti numele sau valoarea: ";
    getline(cin, valoare);

    return valoare;
}

// Afiseaza elementele unei structuri
void afiseazaElemente(const vector<string>& elemente) {
    if (elemente.empty()) {
        cout << "Structura este goala!\n";
        return;
    }

    for (const string& element : elemente) {
        cout << "  " << element << '\n';
    }
}

// MENIU STIVA
void meniuStiva(Stiva& stiva) {
    int optiune;

    do {
        cout << "\n========== MENIU STIVA ==========\n";
        cout << "1. Adauga element\n";
        cout << "2. Elimina element\n";
        cout << "3. Afiseaza elementele\n";
        cout << "4. Verifica daca este goala\n";
        cout << "5. Afiseaza dimensiunea\n";
        cout << "0. Inapoi\n";
        cout << "Optiunea: ";

        optiune = citesteOptiunea();

        try {
            switch (optiune) {
            case 1:
                stiva.adauga(citesteValoare());
                cout << "Element adaugat cu succes!\n";
                break;

            case 2:
                cout << "Element eliminat: "
                     << stiva.elimina() << '\n';
                break;

            case 3:
                cout << "Elementele stivei:\n";
                afiseazaElemente(stiva.obtineElemente());
                break;

            case 4:
                cout << (stiva.esteGoala()
                    ? "Stiva este goala.\n"
                    : "Stiva nu este goala.\n");
                break;

            case 5:
                cout << "Numar elemente: "
                     << stiva.dimensiune() << '\n';
                break;

            case 0:
                break;

            default:
                cout << "Optiune invalida!\n";
            }
        }
        catch (const exception& eroare) {
            cout << "Eroare: " << eroare.what() << '\n';
        }

    } while (optiune != 0);
}

// MENIU COADA CU LISTA INLANTUITA
void meniuCoada(Coada& coada) {
    int optiune;

    do {
        cout << "\n========== MENIU COADA ==========\n";
        cout << "1. Adauga element\n";
        cout << "2. Elimina element\n";
        cout << "3. Afiseaza elementele\n";
        cout << "4. Verifica daca este goala\n";
        cout << "5. Afiseaza dimensiunea\n";
        cout << "0. Inapoi\n";
        cout << "Optiunea: ";

        optiune = citesteOptiunea();

        try {
            switch (optiune) {
            case 1:
                coada.adauga(citesteValoare());
                cout << "Element adaugat cu succes!\n";
                break;

            case 2:
                cout << "Element eliminat: "
                     << coada.elimina() << '\n';
                break;

            case 3:
                cout << "Elementele cozii:\n";
                afiseazaElemente(coada.obtineElemente());
                break;

            case 4:
                cout << (coada.esteGoala()
                    ? "Coada este goala.\n"
                    : "Coada nu este goala.\n");
                break;

            case 5:
                cout << "Numar elemente: "
                     << coada.dimensiune() << '\n';
                break;

            case 0:
                break;

            default:
                cout << "Optiune invalida!\n";
            }
        }
        catch (const exception& eroare) {
            cout << "Eroare: " << eroare.what() << '\n';
        }

    } while (optiune != 0);
}

// MENIU COADA CU DOUA STIVE
void meniuCoadaDouaStive(CoadaDouaStive& coada) {
    int optiune;

    do {
        cout << "\n====== COADA FOLOSIND DOUA STIVE ======\n";
        cout << "1. Adauga element\n";
        cout << "2. Elimina element\n";
        cout << "3. Afiseaza elementele\n";
        cout << "4. Verifica daca este goala\n";
        cout << "5. Afiseaza dimensiunea\n";
        cout << "0. Inapoi\n";
        cout << "Optiunea: ";

        optiune = citesteOptiunea();

        try {
            switch (optiune) {
            case 1:
                coada.adauga(citesteValoare());
                cout << "Element adaugat cu succes!\n";
                break;

            case 2:
                cout << "Element eliminat: "
                     << coada.elimina() << '\n';
                break;

            case 3:
                cout << "Elementele cozii:\n";
                afiseazaElemente(coada.obtineElemente());
                break;

            case 4:
                cout << (coada.esteGoala()
                    ? "Coada este goala.\n"
                    : "Coada nu este goala.\n");
                break;

            case 5:
                cout << "Numar elemente: "
                     << coada.dimensiune() << '\n';
                break;

            case 0:
                break;

            default:
                cout << "Optiune invalida!\n";
            }
        }
        catch (const exception& eroare) {
            cout << "Eroare: " << eroare.what() << '\n';
        }

    } while (optiune != 0);
}

// FUNCTIA PRINCIPALA
int main() {
    Stiva stiva;
    Coada coada;
    CoadaDouaStive coadaDouaStive;

    int optiune;

    do {
        cout << "\n====================================\n";
        cout << "          STRUCTURI DE DATE C++\n";
        cout << "====================================\n";

        cout << "1. Stiva (LIFO)\n";
        cout << "2. Coada cu lista inlantuita (FIFO)\n";
        cout << "3. Coada folosind doua stive (FIFO)\n";
        cout << "0. Iesire\n";

        cout << "\nAlegeti o optiune: ";
        optiune = citesteOptiunea();

        switch (optiune) {
        case 1:
            meniuStiva(stiva);
            break;

        case 2:
            meniuCoada(coada);
            break;

        case 3:
            meniuCoadaDouaStive(coadaDouaStive);
            break;

        case 0:
            cout << "\nProgramul s-a incheiat!\n";
            break;

        default:
            cout << "Optiune invalida!\n";
        }

    } while (optiune != 0);

    return 0;
}
