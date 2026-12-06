#include <iostream>
#include "Cola.h"
using namespace std;

void inicializar(Cola& cola) {
    cola.primero = nullptr;
    cola.ultimo = nullptr;
}

void insertar(Cola& cola, int valor) {
    Nodo* nuevo = new Nodo;
    nuevo->valor = valor;
    nuevo->siguiente = nullptr;

    if (cola.primero == nullptr) {
        cola.primero = nuevo;
        cola.ultimo = nuevo;
    } else {
        cola.ultimo->siguiente = nuevo;
        cola.ultimo = nuevo;
    }
}

void compararColas(Cola& cola1, Cola& cola2) {
    Nodo* actual1 = cola1.primero;
    Nodo* actual2 = cola2.primero;

    bool iguales = true;

    while (actual1 != nullptr && actual2 != nullptr) {
        if (actual1->valor != actual2->valor) {
            iguales = false;
        }

        actual1 = actual1->siguiente;
        actual2 = actual2->siguiente;
    }

    if (actual1 != nullptr || actual2 != nullptr) {
        iguales = false;
    }

    if (iguales) {
        cout << "Las colas son identicas." << endl;
    } else {
        cout << "Las colas son diferentes." << endl;
    }
}