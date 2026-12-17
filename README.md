
# Structuri de Date in C++

---

## 🇷🇴 Română

### 1. Despre proiect

**Structuri de Date in C++** este un proiect personal realizat pentru aprofundarea conceptelor fundamentale de programare si a structurilor de date utilizate in dezvoltarea software.

Proiectul contine trei implementari:

1. Stiva (Stack) - implementata folosind STL.
2. Coada (Queue) - implementata folosind o lista simplu inlantuita.
3. Coada folosind doua stive - implementarea principiului FIFO prin utilizarea a doua containere de tip stack.

Scopul proiectului este demonstrarea intelegerii principiilor LIFO si FIFO, a programarii orientate pe obiecte, a gestionarii memoriei dinamice si a operatiilor asupra structurilor de date.

Aplicatia este organizata modular, folosind fisiere header si fisiere sursa separate.

## 2. Obiective tehnice

Prin realizarea acestui proiect sunt demonstrate urmatoarele:

- Implementarea si utilizarea structurilor de date.
- Aplicarea principiilor LIFO si FIFO.
- Programare orientata pe obiecte (OOP).
- Incapsularea datelor prin intermediul claselor.
- Utilizarea pointerilor si a listelor simplu inlantuite.
- Alocarea si eliberarea dinamica a memoriei.
- Utilizarea bibliotecii standard C++ (STL).
- Tratarea exceptiilor si gestionarea operatiilor invalide.
- Organizarea unui proiect C++ in fisiere independente.
- Testarea automata a functionalitatilor.

## 3. Structurile de date implementate

### 3.1. Stiva (Stack - LIFO)

Stiva este o structura de date liniara care respecta principiul LIFO (Last In, First Out).

Ultimul element introdus este primul element eliminat.

Implementarea utilizeaza containerul `std::stack` din biblioteca standard C++.

**Operatii disponibile:**

| Operatie | Descriere | Complexitate |
|---|---|---|
| adauga() | Introduce un element | O(1) |
| elimina() | Elimina elementul din varf | O(1) |
| esteGoala() | Verifica daca stiva este goala | O(1) |
| dimensiune() | Returneaza numarul de elemente | O(1) |
| obtineElemente() | Returneaza o copie a elementelor | O(n) |

**Exemplu de utilizare:**

```cpp
Stiva stiva;

stiva.adauga("Ana");
stiva.adauga("Mihai");
stiva.adauga("Alex");

std::cout << stiva.elimina();
```

Rezultat:

```text
Alex
```

Elementul introdus ultimul este eliminat primul.

### 3.2. Coada cu lista simplu inlantuita (Queue - FIFO)

Coada este o structura de date liniara care respecta principiul FIFO (First In, First Out).

Primul element introdus este primul element eliminat.

Implementarea utilizeaza o lista simplu inlantuita, in care fiecare nod contine:

- O valoare de tip `std::string`.
- Un pointer catre nodul urmator.

Structura utilizeaza doi pointeri principali:

- `primul` - indica primul element al cozii.
- `ultimul` - indica ultimul element al cozii.

Un contor suplimentar, `numarElemente`, pastreaza numarul curent de elemente.

**Exemplu de reprezentare:**

```text
primul                         ultimul
  |                               |
  v                               v
[Ana | *] -> [Mihai | *] -> [Alex | nullptr]
```

**Operatii disponibile:**

| Operatie | Descriere | Complexitate |
|---|---|---|
| adauga() | Introduce un element la final | O(1) |
| elimina() | Elimina primul element | O(1) |
| esteGoala() | Verifica daca este goala | O(1) |
| dimensiune() | Returneaza numarul de elemente | O(1) |
| goleste() | Elibereaza toate nodurile | O(n) |
| obtineElemente() | Parcurge si copiaza elementele | O(n) |

**Exemplu de utilizare:**

```cpp
Coada coada;

coada.adauga("Ana");
coada.adauga("Mihai");
coada.adauga("Alex");

std::cout << coada.elimina();
```

Rezultat:

```text
Ana
```

Primul element introdus este primul eliminat.

**Gestionarea memoriei:**

Fiecare nod este creat folosind `new` si eliminat folosind `delete`.

Destructorul clasei apeleaza metoda `goleste()`, astfel incat memoria ocupata de lista sa fie eliberata la distrugerea obiectului.

Copierea clasei este dezactivata pentru a preveni copierea superficiala a pointerilor si potentialele probleme de gestionare a memoriei.

### 3.3. Coada folosind doua stive (Queue Using Two Stacks)

Aceasta implementare demonstreaza modul in care o structura de tip FIFO poate fi construita folosind doua structuri LIFO.

Sunt utilizate doua containere:

- `stivaIntrare` - stocheaza elementele nou introduse.
- `stivaIesire` - furnizeaza elementele pentru eliminare.

Transferul elementelor se realizeaza numai atunci cand `stivaIesire` este goala.

**Principiul de functionare:**

1. Elementele sunt introduse in `stivaIntrare`.
2. Cand trebuie eliminat un element, se verifica `stivaIesire`.
3. Daca aceasta este goala, toate elementele din stiva de intrare sunt transferate in stiva de iesire.
4. Elementul din varful stivei de iesire este eliminat.

**Exemplu:**

```text
Introducere:
Ana -> Mihai -> Alex

Stiva de intrare:
| Alex  |
| Mihai |
| Ana   |

Transfer in stiva de iesire:

| Ana   |
| Mihai |
| Alex  |

Eliminare:
Ana
```

**Complexitatea operatiilor:**

| Operatie | Complexitate |
|---|---|
| adauga() | O(1) |
| elimina() | O(1) amortizat, O(n) in cazul transferului |
| esteGoala() | O(1) |
| dimensiune() | O(1) |
| obtineElemente() | O(n) |

Complexitatea amortizata a operatiilor de adaugare si eliminare este O(1), deoarece fiecare element este transferat cel mult o singura data din stiva de intrare in stiva de iesire.

## 4. Programarea orientata pe obiecte

Proiectul utilizeaza clase separate pentru fiecare structura de date.

Principalele concepte OOP utilizate:

**Incapsulare**

Datele interne sunt declarate `private`, iar accesul la functionalitati se realizeaza prin metode publice.

**Constructori si destructori**

Clasele initializeaza datele interne la crearea obiectelor. Clasa `Coada` utilizeaza un destructor pentru eliberarea memoriei alocate dinamic.

**Interfete si implementari separate**

Declaratiile metodelor sunt pastrate in fisiere `.h`, iar implementarile sunt definite in fisiere `.cpp`.

**Dezactivarea copierii**

Clasa `Coada` dezactiveaza constructorul de copiere si operatorul de atribuire pentru a evita copierea incorecta a pointerilor care gestioneaza nodurile listei.

## 5. Tratarea exceptiilor

Aplicatia utilizeaza exceptii standard din C++ pentru gestionarea operatiilor invalide.

Exceptii implementate:

| Exceptie | Situatie |
|---|---|
| std::invalid_argument | Introducerea unei valori goale |
| std::runtime_error | Eliminarea dintr-o structura goala |

Exemplu:

```cpp
try {
    Coada coada;

    coada.elimina();
}
catch (const std::exception& eroare) {
    std::cout << "Eroare: " << eroare.what();
}
```

In acest caz, eliminarea dintr-o coada goala genereaza o exceptie care este capturata de blocul `catch`.

## 6. Testare automata

Proiectul include un program separat pentru testarea functionalitatilor implementate.

Testele sunt realizate fara dependinte externe, folosind functii de verificare si exceptii standard C++.

**Numar de teste: 20**

| Structura | Numar teste |
|---|---:|
| Stiva | 6 |
| Coada cu lista inlantuita | 7 |
| Coada cu doua stive | 7 |
| Total | 20 |

**Scenarii testate:**

- Introducerea elementelor.
- Eliminarea elementelor.
- Respectarea principiului LIFO.
- Respectarea principiului FIFO.
- Verificarea structurilor goale.
- Tratarea eliminarilor invalide.
- Tratarea introducerii valorilor goale.
- Verificarea dimensiunii.
- Golirea si reutilizarea cozii.
- Transferul elementelor intre doua stive.
- Pastrarea continutului dupa operatia de afisare.

**Exemplu de rezultat asteptat:**

```text
[REUSIT] Adaugare si dimensiune
[REUSIT] Ordinea LIFO
[REUSIT] Verificarea stivei goale
[REUSIT] Eliminarea din stiva goala

...

====================================
          REZULTATE FINALE
====================================
Teste reusite: 20
Teste esuate: 0
Total teste: 20

TOATE TESTELE AU TRECUT CU SUCCES!
```

Rezultatul de mai sus este un exemplu de iesire asteptata atunci cand toate testele trec.

## 7. Tehnologii utilizate

- C++17
- Object-Oriented Programming
- Standard Template Library (STL)
- std::stack
- std::vector
- Liste simplu inlantuite
- Pointeri si memorie dinamica
- Tratarea exceptiilor
- Testare automata

## 8. Structura proiectului

```text
structuri-de-date-cpp/
|
|-- include/
|   |-- Stiva.h
|   |-- Coada.h
|   |-- CoadaDouaStive.h
|
|-- src/
|   |-- Stiva.cpp
|   |-- Coada.cpp
|   |-- CoadaDouaStive.cpp
|   |-- main.cpp
|
|-- teste/
|   |-- TesteAutomate.cpp
|
|-- README.md
```

## 9. Cerinte de sistem

Pentru compilarea proiectului sunt necesare:

- Un compilator C++ compatibil cu C++17.
- GCC, MinGW sau Clang.
- Un terminal sau un mediu de dezvoltare C++.

Nu sunt necesare biblioteci externe.

## 10. Compilare si rulare

Deschideti terminalul in directorul principal al proiectului.

### Compilarea aplicatiei

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src/main.cpp src/Stiva.cpp src/Coada.cpp src/CoadaDouaStive.cpp -o StructuriDeDate
```

### Rularea aplicatiei pe Windows

```bash
StructuriDeDate.exe
```

### Rularea aplicatiei pe Linux

```bash
./StructuriDeDate
```

## 11. Compilarea si rularea testelor

### Compilarea testelor

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude teste/TesteAutomate.cpp src/Stiva.cpp src/Coada.cpp src/CoadaDouaStive.cpp -o TesteAutomate
```

### Executarea testelor pe Windows

```bash
TesteAutomate.exe
```

### Executarea testelor pe Linux

```bash
./TesteAutomate
```

Codul de iesire al programului de testare este:
- 0 - toate testele au trecut.
- 1 - cel putin un test a esuat.

## 12. Scopul proiectului

Proiectul a fost realizat in scop educational si pentru dezvoltarea cunostintelor practice de programare C++.

Acesta demonstreaza intelegerea structurilor de date, a principiilor de programare orientata pe obiecte, a gestionarii memoriei si a testarii functionalitatilor.

---

# 🇬🇧 English

## 1. About the Project

**Data Structures in C++** is a personal project developed to explore fundamental programming concepts and data structures commonly used in software development.

The project includes three implementations:

1. Stack (LIFO) - implemented using the C++ STL.
2. Queue (FIFO) - implemented using a singly linked list.
3. Queue using Two Stacks - a FIFO implementation built using two stack containers.

The main purpose is to demonstrate an understanding of LIFO and FIFO principles, object-oriented programming, dynamic memory management and data structure operations.

The application follows a modular architecture, with separate header and source files.

## 2. Technical Objectives

This project demonstrates practical knowledge of:

- Data structure implementation and usage.
- LIFO and FIFO principles.
- Object-Oriented Programming (OOP).
- Data encapsulation through classes.
- Pointers and singly linked lists.
- Dynamic memory allocation and deallocation.
- C++ Standard Template Library (STL).
- Exception handling and invalid operation management.
- Modular C++ project organization.
- Automated functional testing.

## 3. Implemented Data Structures

### 3.1. Stack (LIFO)

A stack is a linear data structure that follows the LIFO (Last In, First Out) principle.

The last element inserted is the first one removed.

The implementation uses the `std::stack` container provided by the C++ Standard Library.

**Available operations:**

| Operation | Description | Complexity |
|---|---|---|
| adauga() | Inserts an element | O(1) |
| elimina() | Removes the top element | O(1) |
| esteGoala() | Checks whether the stack is empty | O(1) |
| dimensiune() | Returns the number of elements | O(1) |
| obtineElemente() | Returns a copy of the elements | O(n) |

**Usage example:**

```cpp
Stiva stiva;

stiva.adauga("Ana");
stiva.adauga("Mihai");
stiva.adauga("Alex");

std::cout << stiva.elimina();
```

Output:

```text
Alex
```

The last inserted element is removed first.

### 3.2. Queue Using a Singly Linked List (FIFO)

A queue is a linear data structure that follows the FIFO (First In, First Out) principle.

The first element inserted is the first one removed.

The implementation uses a singly linked list, where each node contains:

- A `std::string` value.
- A pointer to the next node.

The structure maintains two main pointers:

- `primul` - points to the front element.
- `ultimul` - points to the rear element.

An additional counter, `numarElemente`, stores the current number of elements.

**Data structure representation:**

```text
front                         rear
  |                             |
  v                             v
[Ana | *] -> [Mihai | *] -> [Alex | nullptr]
```

**Available operations:**

| Operation | Description | Complexity |
|---|---|---|
| adauga() | Inserts an element at the rear | O(1) |
| elimina() | Removes the front element | O(1) |
| esteGoala() | Checks whether the queue is empty | O(1) |
| dimensiune() | Returns the number of elements | O(1) |
| goleste() | Releases all allocated nodes | O(n) |
| obtineElemente() | Traverses and copies elements | O(n) |

**Usage example:**

```cpp
Coada coada;

coada.adauga("Ana");
coada.adauga("Mihai");
coada.adauga("Alex");

std::cout << coada.elimina();
```

Output:

```text
Ana
```

The first inserted element is removed first.

**Memory management:**

Each node is allocated using `new` and released using `delete`.

The class destructor calls `goleste()` to release all dynamically allocated nodes when the queue object is destroyed.

Copy construction and copy assignment are disabled to prevent shallow copying of pointers and potential memory management problems.

### 3.3. Queue Using Two Stacks

This implementation demonstrates how a FIFO data structure can be built using two LIFO containers.

Two stack containers are used:

- `stivaIntrare` - stores newly inserted elements.
- `stivaIesire` - provides elements for removal.

Elements are transferred only when `stivaIesire` is empty.

**How it works:**

1. New elements are inserted into `stivaIntrare`.
2. When an element needs to be removed, `stivaIesire` is checked.
3. If it is empty, all elements from the input stack are transferred to the output stack.
4. The top element of the output stack is removed.

**Example:**

```text
Insertion:
Ana -> Mihai -> Alex

Input stack:
| Alex  |
| Mihai |
| Ana   |

Transfer to output stack:

| Ana   |
| Mihai |
| Alex  |

Removal:
Ana
```

**Time complexity:**

| Operation | Complexity |
|---|---|
| adauga() | O(1) |
| elimina() | O(1) amortized, O(n) during transfer |
| esteGoala() | O(1) |
| dimensiune() | O(1) |
| obtineElemente() | O(n) |

The amortized complexity of enqueue and dequeue operations is O(1), because each element is transferred at most once from the input stack to the output stack.

## 4. Object-Oriented Programming

The project uses separate classes for each data structure.

Main OOP concepts demonstrated:

**Encapsulation**

Internal data members are declared `private`, while public methods provide controlled access to functionality.

**Constructors and Destructors**

Classes initialize their internal data when objects are created. The `Coada` class uses a destructor to release dynamically allocated memory.

**Separation of Interface and Implementation**

Method declarations are stored in `.h` header files, while method definitions are implemented in `.cpp` source files.

**Copy Prevention**

The `Coada` class disables copy construction and copy assignment to prevent incorrect copying of pointers managing linked-list nodes.

## 5. Exception Handling

The application uses standard C++ exceptions to handle invalid operations.

Implemented exceptions:

| Exception | Situation |
|---|---|
| std::invalid_argument | Attempting to insert an empty value |
| std::runtime_error | Attempting to remove an element from an empty structure |

Example:

```cpp
try {
    Coada coada;

    coada.elimina();
}
catch (const std::exception& error) {
    std::cout << "Error: " << error.what();
}
```

In this example, removing an element from an empty queue throws an exception that is handled by the `catch` block.

## 6. Automated Testing

The project includes a separate test program for validating the implemented functionality.

Tests are implemented without external dependencies, using custom verification functions and standard C++ exceptions.

**Number of tests: 20**

| Data Structure | Number of Tests |
|---|---:|
| Stack | 6 |
| Queue using Linked List | 7 |
| Queue using Two Stacks | 7 |
| Total | 20 |

**Test scenarios:**

- Element insertion.
- Element removal.
- LIFO behavior verification.
- FIFO behavior verification.
- Empty data structure handling.
- Invalid removal handling.
- Empty value insertion handling.
- Element count verification.
- Queue clearing and reuse.
- Element transfer between two stacks.
- Preserving elements after display operations.

**Expected output example:**

```text
[REUSIT] Adaugare si dimensiune
[REUSIT] Ordinea LIFO
[REUSIT] Verificarea stivei goale

...

====================================
          REZULTATE FINALE
====================================
Teste reusite: 20
Teste esuate: 0
Total teste: 20

TOATE TESTELE AU TRECUT CU SUCCES!
```

This is an example of the expected output when all tests pass.

## 7. Technologies Used

- C++17
- Object-Oriented Programming
- Standard Template Library (STL)
- std::stack
- std::vector
- Singly Linked Lists
- Pointers and Dynamic Memory Allocation
- Exception Handling
- Automated Testing

## 8. Project Structure

```text
structuri-de-date-cpp/
|
|-- include/
|   |-- Stiva.h
|   |-- Coada.h
|   |-- CoadaDouaStive.h
|
|-- src/
|   |-- Stiva.cpp
|   |-- Coada.cpp
|   |-- CoadaDouaStive.cpp
|   |-- main.cpp
|
|-- teste/
|   |-- TesteAutomate.cpp
|
|-- README.md
```

## 9. Requirements

To compile the project, you need:

- A C++ compiler supporting C++17.
- GCC, MinGW or Clang.
- A terminal or C++ development environment.

No external libraries are required.

## 10. Compilation and Execution

Open a terminal in the project's root directory.

### Compile the application

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src/main.cpp src/Stiva.cpp src/Coada.cpp src/CoadaDouaStive.cpp -o StructuriDeDate
```

### Run on Windows

```bash
StructuriDeDate.exe
```

### Run on Linux

```bash
./StructuriDeDate
```

## 11. Compiling and Running Automated Tests

### Compile the tests

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude teste/TesteAutomate.cpp src/Stiva.cpp src/Coada.cpp src/CoadaDouaStive.cpp -o TesteAutomate
```

### Run tests on Windows

```bash
TesteAutomate.exe
```

### Run tests on Linux

```bash
./TesteAutomate
```

The test program returns:
- 0 - all tests passed.
- 1 - at least one test failed.

## 12. Project Purpose

This project was developed for educational purposes and to improve practical C++ programming skills.

It demonstrates an understanding of data structures, object-oriented programming, memory management and software testing.

---

## 👤 Autor / Author

**IonutD**

