#include <iostream>
#include "Nodo.h"

using namespace std;

int main() {

    Nodo* primero = new Nodo;
    Nodo* segundo = new Nodo;
    Nodo* tercero = new Nodo;

    primero->dato = 10;
    segundo->dato = 20;
    tercero->dato = 30;

    primero->siguiente = segundo;
    segundo->siguiente = tercero;
    tercero->siguiente = nullptr;

    Nodo* actual = primero;

    while (actual != nullptr) {
        cout << actual->dato << endl;
        actual = actual->siguiente;
    }

    return 0;
}