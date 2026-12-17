
#include "Stiva.h"
#include <stdexcept>

void Stiva::adauga(const std::string& valoare) {
    if (valoare.empty()) {
        throw std::invalid_argument(
            "Nu se poate adauga un element gol in stiva!"
        );
    }

    elemente.push(valoare);
}

std::string Stiva::elimina() {
    if (elemente.empty()) {
        throw std::runtime_error(
            "Nu se poate elimina dintr-o stiva goala!"
        );
    }

    std::string valoare = elemente.top();
    elemente.pop();

    return valoare;
}

std::vector<std::string> Stiva::obtineElemente() const {
    std::vector<std::string> rezultat;
    std::stack<std::string> copie = elemente;

    // Parcurgem stiva de la varf spre baza
    while (!copie.empty()) {
        rezultat.push_back(copie.top());
        copie.pop();
    }

    return rezultat;
}

bool Stiva::esteGoala() const {
    return elemente.empty();
}

std::size_t Stiva::dimensiune() const {
    return elemente.size();
}
