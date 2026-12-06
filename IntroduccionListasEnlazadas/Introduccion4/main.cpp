#include <iostream>
#include "Nodo.h"

using namespace std;

int main() {

    // Cinco nodos
    Nodo* primero = new Nodo;
    Nodo* segundo = new Nodo;
    Nodo* tercero = new Nodo;
    Nodo* cuarto = new Nodo;
    Nodo* quinto = new Nodo;

    // Asigna número entero a cada nodo
    primero->dato = 10;
    segundo->dato = 20;
    tercero->dato = 30;
    cuarto->dato = 40;
    quinto->dato = 50;

    // Conecta los nodos
    primero->siguiente = segundo;
    segundo->siguiente = tercero;
    tercero->siguiente = cuarto;
    cuarto->siguiente = quinto;
    quinto->siguiente = nullptr;

    // Recorre lista y muestra elementos
    Nodo* actual = primero;

    while (actual != nullptr) {
        cout << actual->dato << " ";
        actual = actual->siguiente;
    }

    return 0;
}