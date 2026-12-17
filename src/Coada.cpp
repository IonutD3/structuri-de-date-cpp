
#include "Coada.h"
#include <stdexcept>

Coada::Nod::Nod(const std::string& valoare)
    : valoare(valoare), urmator(nullptr) {
}

Coada::Coada()
    : primul(nullptr), ultimul(nullptr), numarElemente(0) {
}

Coada::~Coada() {
    goleste();
}

void Coada::adauga(const std::string& valoare) {
    if (valoare.empty()) {
        throw std::invalid_argument(
            "Nu se poate adauga un element gol in coada!"
        );
    }

    Nod* nodNou = new Nod(valoare);

    if (ultimul == nullptr) {
        primul = nodNou;
        ultimul = nodNou;
    }
    else {
        ultimul->urmator = nodNou;
        ultimul = nodNou;
    }

    ++numarElemente;
}

std::string Coada::elimina() {
    if (primul == nullptr) {
        throw std::runtime_error(
            "Nu se poate elimina dintr-o coada goala!"
        );
    }

    Nod* temporar = primul;
    std::string valoare = temporar->valoare;

    primul = primul->urmator;

    if (primul == nullptr) {
        ultimul = nullptr;
    }

    delete temporar;
    --numarElemente;

    return valoare;
}

std::vector<std::string> Coada::obtineElemente() const {
    std::vector<std::string> rezultat;

    Nod* temporar = primul;

    while (temporar != nullptr) {
        rezultat.push_back(temporar->valoare);
        temporar = temporar->urmator;
    }

    return rezultat;
}

bool Coada::esteGoala() const {
    return primul == nullptr;
}

std::size_t Coada::dimensiune() const {
    return numarElemente;
}

void Coada::goleste() {
    while (primul != nullptr) {
        Nod* temporar = primul;
        primul = primul->urmator;

        delete temporar;
    }

    ultimul = nullptr;
    numarElemente = 0;
}
