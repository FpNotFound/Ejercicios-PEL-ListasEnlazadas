#include <iostream>
#include "Cola.h"
using namespace std;

void inicializar(Cola& cola) {
    cola.primero = nullptr;
    cola.ultimo = nullptr;
}

void insertar(Cola& cola, bool valor) {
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

// Eliminar TRUE del comienzo
void eliminarTrueInicio(Cola& cola) {
    while (cola.primero != nullptr &&
           cola.primero->valor == true) {

        Nodo* aux = cola.primero;
        cola.primero = cola.primero->siguiente;
        delete aux;
           }

    if (cola.primero == nullptr) {
        cola.ultimo = nullptr;
    }
}

// Eliminar todos los FALSE
void eliminarFalse(Cola& cola) {
    Nodo* actual = cola.primero;
    Nodo* anterior = nullptr;

    while (actual != nullptr) {
        if (actual->valor == false) {
            Nodo* aux = actual;

            if (anterior == nullptr) {
                cola.primero = actual->siguiente;
            } else {
                anterior->siguiente = actual->siguiente;
            }

            if (actual == cola.ultimo) {
                cola.ultimo = anterior;
            }

            actual = actual->siguiente;
            delete aux;

        } else {
            anterior = actual;
            actual = actual->siguiente;
        }
    }
}

// Cambiar todos los valores
void cambiarValores(Cola& cola) {
    Nodo* actual = cola.primero;

    while (actual != nullptr) {
        actual->valor = !actual->valor;
        actual = actual->siguiente;
    }
}

// Mostrar cola
void mostrar(Cola& cola) {
    Nodo* actual = cola.primero;

    while (actual != nullptr) {
        if (actual->valor) {
            cout << "TRUE ";
        } else {
            cout << "FALSE ";
        }

        actual = actual->siguiente;
    }

    cout << endl;
}