
#include <iostream>
#include <string>
#include <vector>
#include <functional>
#include <stdexcept>

#include "Stiva.h"
#include "Coada.h"
#include "CoadaDouaStive.h"

using namespace std;

int testeTrecute = 0;
int testeEsuate = 0;

// Verifica daca doua valori sunt egale
template <typename T>
void verificaEgal(const T& rezultat, const T& asteptat) {
    if (!(rezultat == asteptat)) {
        throw runtime_error("Rezultatul obtinut nu este cel asteptat!");
    }
}

// Verifica daca operatia genereaza exceptia asteptata
template <typename Exceptie, typename Functie>
void verificaExceptie(Functie operatie) {
    try {
        operatie();
    }
    catch (const Exceptie&) {
        return;
    }

    throw runtime_error("Exceptia asteptata nu a fost generata!");
}

// Executa un test si afiseaza rezultatul
void executaTest(
    const string& nume,
    const function<void()>& test
) {
    try {
        test();

        cout << "[REUSIT] " << nume << '\n';
        ++testeTrecute;
    }
    catch (const exception& eroare) {
        cout << "[ESUAT] " << nume
             << " - " << eroare.what() << '\n';

        ++testeEsuate;
    }
    catch (...) {
        cout << "[ESUAT] " << nume
             << " - Eroare necunoscuta\n";

        ++testeEsuate;
    }
}

// =====================================================
// TESTE STIVA
// =====================================================

void testeStiva() {
    cout << "\n========== TESTE STIVA ==========\n";

    executaTest("Adaugare si dimensiune", []() {
        Stiva stiva;

        stiva.adauga("Ana");
        stiva.adauga("Mihai");

        verificaEgal(stiva.dimensiune(), size_t(2));
    });

    executaTest("Ordinea LIFO", []() {
        Stiva stiva;

        stiva.adauga("Ana");
        stiva.adauga("Mihai");
        stiva.adauga("Alex");

        verificaEgal(stiva.elimina(), string("Alex"));
        verificaEgal(stiva.elimina(), string("Mihai"));
        verificaEgal(stiva.elimina(), string("Ana"));
    });

    executaTest("Verificarea stivei goale", []() {
        Stiva stiva;

        verificaEgal(stiva.esteGoala(), true);
    });

    executaTest("Eliminarea din stiva goala", []() {
        Stiva stiva;

        verificaExceptie<runtime_error>([&]() {
            stiva.elimina();
        });
    });

    executaTest("Introducerea unei valori goale", []() {
        Stiva stiva;

        verificaExceptie<invalid_argument>([&]() {
            stiva.adauga("");
        });
    });

    executaTest("Afisarea elementelor fara modificarea stivei", []() {
        Stiva stiva;

        stiva.adauga("Ana");
        stiva.adauga("Mihai");

        vector<string> elemente = stiva.obtineElemente();

        verificaEgal(elemente.size(), size_t(2));
        verificaEgal(elemente[0], string("Mihai"));
        verificaEgal(elemente[1], string("Ana"));
        verificaEgal(stiva.dimensiune(), size_t(2));
    });
}

// =====================================================
// TESTE COADA CU LISTA INLANTUITA
// =====================================================

void testeCoada() {
    cout << "\n========== TESTE COADA ==========\n";

    executaTest("Adaugare si dimensiune", []() {
        Coada coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");

        verificaEgal(coada.dimensiune(), size_t(2));
    });

    executaTest("Ordinea FIFO", []() {
        Coada coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");
        coada.adauga("Alex");

        verificaEgal(coada.elimina(), string("Ana"));
        verificaEgal(coada.elimina(), string("Mihai"));
        verificaEgal(coada.elimina(), string("Alex"));
    });

    executaTest("Verificarea cozii goale", []() {
        Coada coada;

        verificaEgal(coada.esteGoala(), true);
    });

    executaTest("Eliminarea din coada goala", []() {
        Coada coada;

        verificaExceptie<runtime_error>([&]() {
            coada.elimina();
        });
    });

    executaTest("Introducerea unei valori goale", []() {
        Coada coada;

        verificaExceptie<invalid_argument>([&]() {
            coada.adauga("");
        });
    });

    executaTest("Golirea si reutilizarea cozii", []() {
        Coada coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");

        coada.goleste();

        verificaEgal(coada.esteGoala(), true);
        verificaEgal(coada.dimensiune(), size_t(0));

        coada.adauga("Alex");

        verificaEgal(coada.elimina(), string("Alex"));
    });

    executaTest("Afisarea elementelor in ordinea FIFO", []() {
        Coada coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");
        coada.adauga("Alex");

        vector<string> elemente = coada.obtineElemente();

        verificaEgal(elemente.size(), size_t(3));
        verificaEgal(elemente[0], string("Ana"));
        verificaEgal(elemente[1], string("Mihai"));
        verificaEgal(elemente[2], string("Alex"));
    });
}

// =====================================================
// TESTE COADA FOLOSIND DOUA STIVE
// =====================================================

void testeCoadaDouaStive() {
    cout << "\n====== TESTE COADA CU DOUA STIVE ======\n";

    executaTest("Adaugare si dimensiune", []() {
        CoadaDouaStive coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");

        verificaEgal(coada.dimensiune(), size_t(2));
    });

    executaTest("Ordinea FIFO", []() {
        CoadaDouaStive coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");
        coada.adauga("Alex");

        verificaEgal(coada.elimina(), string("Ana"));
        verificaEgal(coada.elimina(), string("Mihai"));
        verificaEgal(coada.elimina(), string("Alex"));
    });

    executaTest("Verificarea cozii goale", []() {
        CoadaDouaStive coada;

        verificaEgal(coada.esteGoala(), true);
    });

    executaTest("Eliminarea din coada goala", []() {
        CoadaDouaStive coada;

        verificaExceptie<runtime_error>([&]() {
            coada.elimina();
        });
    });

    executaTest("Introducerea unei valori goale", []() {
        CoadaDouaStive coada;

        verificaExceptie<invalid_argument>([&]() {
            coada.adauga("");
        });
    });

    executaTest("Adaugare dupa transferul intre stive", []() {
        CoadaDouaStive coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");

        verificaEgal(coada.elimina(), string("Ana"));

        coada.adauga("Alex");

        verificaEgal(coada.elimina(), string("Mihai"));
        verificaEgal(coada.elimina(), string("Alex"));
    });

    executaTest("Afisare fara modificarea cozii", []() {
        CoadaDouaStive coada;

        coada.adauga("Ana");
        coada.adauga("Mihai");
        coada.adauga("Alex");

        vector<string> elemente = coada.obtineElemente();

        verificaEgal(elemente.size(), size_t(3));
        verificaEgal(elemente[0], string("Ana"));
        verificaEgal(elemente[1], string("Mihai"));
        verificaEgal(elemente[2], string("Alex"));
        verificaEgal(coada.dimensiune(), size_t(3));
    });
}

// =====================================================
// FUNCTIA PRINCIPALA A TESTELOR
// =====================================================

int main() {
    cout << "====================================\n";
    cout << "          TESTE AUTOMATE C++\n";
    cout << "====================================\n";

    testeStiva();
    testeCoada();
    testeCoadaDouaStive();

    cout << "\n====================================\n";
    cout << "          REZULTATE FINALE\n";
    cout << "====================================\n";

    cout << "Teste reusite: " << testeTrecute << '\n';
    cout << "Teste esuate: " << testeEsuate << '\n';

    cout << "Total teste: "
         << testeTrecute + testeEsuate << '\n';

    if (testeEsuate == 0) {
        cout << "\nTOATE TESTELE AU TRECUT CU SUCCES!\n";
        return 0;
    }

    cout << "\nEXISTA TESTE CARE AU ESUAT!\n";
    return 1;
}
