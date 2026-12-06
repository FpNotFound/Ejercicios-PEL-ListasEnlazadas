#include <iostream>
#include "Lista.h"
using namespace std;

void inicializar(Lista& lista) {
    lista.primero = nullptr;
}

void insertarCentro(Lista& lista, int numero) {
    Nodo* nuevo = new Nodo;
    nuevo->numero = numero;
    nuevo->siguiente = nullptr;

    int contador = 0;
    Nodo* actual = lista.primero;

    while (actual != nullptr) {
        contador++;
        actual = actual->siguiente;
    }

    int posicion = contador / 2;

    if (posicion == 0) {
        nuevo->siguiente = lista.primero;
        lista.primero = nuevo;
    } else {
        actual = lista.primero;

        for (int i = 0; i < posicion - 1; i++) {
            actual = actual->siguiente;
        }

        nuevo->siguiente = actual->siguiente;
        actual->siguiente = nuevo;
    }
}

void mostrarImpares(Lista& lista) {
    Nodo* actual = lista.primero;

    while (actual != nullptr) {
        if (actual->numero % 2 != 0) {
            cout << actual->numero << " ";
        }

        actual = actual->siguiente;
    }

    cout << endl;
}