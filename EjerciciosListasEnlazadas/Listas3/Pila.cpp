#include <iostream>
#include "Pila.h"
using namespace std;

void inicializar(Pila& pila) {
    pila.cima = nullptr;
}

bool pilaVacia(Pila& pila) {
    return pila.cima == nullptr;
}

void apilar(Pila& pila, int valor) {
    Nodo* nuevo = new Nodo;
    nuevo->valor = valor;
    nuevo->siguiente = pila.cima;
    pila.cima = nuevo;
}

int desapilar(Pila& pila) {
    Nodo* aux = pila.cima;
    int valor = aux->valor;

    pila.cima = pila.cima->siguiente;
    delete aux;

    return valor;
}

void vaciarPila(Pila& pila) {
    while (!pilaVacia(pila)) {
        desapilar(pila);
    }
}

void copiarPila(Pila& origen, Pila& destino) {
    Pila auxiliar;
    inicializar(auxiliar);

    vaciarPila(destino);

    while (!pilaVacia(origen)) {
        int valor = desapilar(origen);
        apilar(auxiliar, valor);
    }

    while (!pilaVacia(auxiliar)) {
        int valor = desapilar(auxiliar);
        apilar(origen, valor);
        apilar(destino, valor);
    }
}

void mostrar(Pila& pila) {
    Nodo* actual = pila.cima;

    while (actual != nullptr) {
        cout << actual->valor << " ";
        actual = actual->siguiente;
    }

    cout << endl;
}