
#ifndef STIVA_H
#define STIVA_H

#include <stack>
#include <string>
#include <vector>
#include <cstddef>

class Stiva {
private:
    std::stack<std::string> elemente;

public:
    // Adauga un element in varful stivei
    void adauga(const std::string& valoare);

    // Elimina si returneaza elementul din varful stivei
    std::string elimina();

    // Returneaza elementele de sus in jos
    std::vector<std::string> obtineElemente() const;

    // Verifica daca stiva este goala
    bool esteGoala() const;

    // Returneaza numarul de elemente
    std::size_t dimensiune() const;
};

#endif
