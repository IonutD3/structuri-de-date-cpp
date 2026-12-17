
#ifndef COADA_H
#define COADA_H

#include <string>
#include <vector>
#include <cstddef>

class Coada {
private:
    // Nodul listei simplu inlantuite
    struct Nod {
        std::string valoare;
        Nod* urmator;

        explicit Nod(const std::string& valoare);
    };

    Nod* primul;
    Nod* ultimul;
    std::size_t numarElemente;

public:
    // Constructor
    Coada();

    // Dezactivam copierea pentru a evita copierea superficiala
    Coada(const Coada&) = delete;
    Coada& operator=(const Coada&) = delete;

    // Destructor
    ~Coada();

    // Adauga un element la sfarsitul cozii
    void adauga(const std::string& valoare);

    // Elimina primul element
    std::string elimina();

    // Returneaza elementele in ordinea FIFO
    std::vector<std::string> obtineElemente() const;

    // Verifica daca este goala
    bool esteGoala() const;

    // Returneaza numarul de elemente
    std::size_t dimensiune() const;

    // Elibereaza memoria
    void goleste();
};

#endif
