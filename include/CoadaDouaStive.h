
#ifndef COADA_DOUA_STIVE_H
#define COADA_DOUA_STIVE_H

#include <stack>
#include <string>
#include <vector>
#include <cstddef>

class CoadaDouaStive {
private:
    // Stiva in care introducem elementele
    std::stack<std::string> stivaIntrare;

    // Stiva din care eliminam elementele
    std::stack<std::string> stivaIesire;

    // Transfera elementele cand stiva de iesire este goala
    void transferaElemente();

public:
    // Adauga un element in coada
    void adauga(const std::string& valoare);

    // Elimina primul element din coada
    std::string elimina();

    // Returneaza elementele in ordinea FIFO
    std::vector<std::string> obtineElemente() const;

    // Verifica daca este goala
    bool esteGoala() const;

    // Returneaza numarul de elemente
    std::size_t dimensiune() const;
};

#endif
