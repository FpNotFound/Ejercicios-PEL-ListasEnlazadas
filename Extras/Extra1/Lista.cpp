#include <iostream>
#include "Lista.h"
using namespace std;

void inicializar(Lista& lista) {
    lista.primero = nullptr;
}

void insertarOrdenado(Lista& lista, string palabra) {
    Nodo* nuevo = new Nodo;
    nuevo->palabra = palabra;
    nuevo->siguiente = nullptr;

    if (lista.primero == nullptr ||
        palabra > lista.primero->palabra) {

        nuevo->siguiente = lista.primero;
        lista.primero = nuevo;

        } else {
            Nodo* actual = lista.primero;

            while (actual->siguiente != nullptr &&
                   actual->siguiente->palabra > palabra) {

                actual = actual->siguiente;
                   }

            nuevo->siguiente = actual->siguiente;
            actual->siguiente = nuevo;
        }
}

void mostrar(Lista& lista) {
    Nodo* actual = lista.primero;

    while (actual != nullptr) {
        cout << actual->palabra << " ";
        actual = actual->siguiente;
    }

    cout << endl;
}