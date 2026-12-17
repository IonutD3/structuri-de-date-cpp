
#include "CoadaDouaStive.h"
#include <stdexcept>

void CoadaDouaStive::transferaElemente() {
    if (stivaIesire.empty()) {
        while (!stivaIntrare.empty()) {
            stivaIesire.push(stivaIntrare.top());
            stivaIntrare.pop();
        }
    }
}

void CoadaDouaStive::adauga(const std::string& valoare) {
    if (valoare.empty()) {
        throw std::invalid_argument(
            "Nu se poate adauga un element gol in coada!"
        );
    }

    stivaIntrare.push(valoare);
}

std::string CoadaDouaStive::elimina() {
    transferaElemente();

    if (stivaIesire.empty()) {
        throw std::runtime_error(
            "Nu se poate elimina dintr-o coada goala!"
        );
    }

    std::string valoare = stivaIesire.top();
    stivaIesire.pop();

    return valoare;
}

std::vector<std::string> CoadaDouaStive::obtineElemente() const {
    std::vector<std::string> rezultat;

    std::stack<std::string> copieIesire = stivaIesire;

    while (!copieIesire.empty()) {
        rezultat.push_back(copieIesire.top());
        copieIesire.pop();
    }

    std::stack<std::string> copieIntrare = stivaIntrare;
    std::vector<std::string> temporar;

    while (!copieIntrare.empty()) {
        temporar.push_back(copieIntrare.top());
        copieIntrare.pop();
    }

    // Inversam ordinea elementelor din stiva de intrare
    for (auto it = temporar.rbegin(); it != temporar.rend(); ++it) {
        rezultat.push_back(*it);
    }

    return rezultat;
}

bool CoadaDouaStive::esteGoala() const {
    return stivaIntrare.empty() && stivaIesire.empty();
}

std::size_t CoadaDouaStive::dimensiune() const {
    return stivaIntrare.size() + stivaIesire.size();
}
