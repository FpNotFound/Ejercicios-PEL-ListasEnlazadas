#include <iostream>
#include "Nodo.h"

using namespace std;

// Inserta un elemento al principio de la lista
void insertarPrincipio(Nodo*& primero, int dato) {
    Nodo* nuevo = new Nodo;

    nuevo->dato = dato;
    nuevo->siguiente = primero;

    primero = nuevo;
}

// Inserta un elemento al final de la lista
void insertarFinal(Nodo*& primero, int dato) {
    Nodo* nuevo = new Nodo;

    nuevo->dato = dato;
    nuevo->siguiente = nullptr;

    if (primero == nullptr) {
        primero = nuevo;
        return;
    }

    Nodo* actual = primero;

    while (actual->siguiente != nullptr) {
        actual = actual->siguiente;
    }

    actual->siguiente = nuevo;
}

// Inserta un elemento después de un nodo concreto
void insertarDespues(Nodo* nodo, int dato) {
    if (nodo == nullptr) {
        return;
    }

    Nodo* nuevo = new Nodo;

    nuevo->dato = dato;
    nuevo->siguiente = nodo->siguiente;

    nodo->siguiente = nuevo;
}

int main() {

    // Creamos los cinco nodos iniciales
    Nodo* primero = new Nodo;
    Nodo* segundo = new Nodo;
    Nodo* tercero = new Nodo;
    Nodo* cuarto = new Nodo;
    Nodo* quinto = new Nodo;

    // Asignamos los valores
    primero->dato = 10;
    segundo->dato = 20;
    tercero->dato = 30;
    cuarto->dato = 40;
    quinto->dato = 50;

    // Conectamos los nodos
    primero->siguiente = segundo;
    segundo->siguiente = tercero;
    tercero->siguiente = cuarto;
    cuarto->siguiente = quinto;
    quinto->siguiente = nullptr;

    // Insertamos 5 al principio
    insertarPrincipio(primero, 5);

    // Insertamos 60 al final
    insertarFinal(primero, 60);

    // Insertamos 35 después del nodo que contiene 30
    insertarDespues(tercero, 35);

    // Mostramos la lista
    Nodo* actual = primero;

    while (actual != nullptr) {
        cout << actual->dato << " ";
        actual = actual->siguiente;
    }

    return 0;
}