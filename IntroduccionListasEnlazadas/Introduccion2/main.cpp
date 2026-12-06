#include <iostream>
#include "Nodo.h"

using namespace std;

// Inserta un nuevo nodo al inicio
void insertarPrincipio(Nodo*& primero, int dato) {
    Nodo* nuevo = new Nodo;

    nuevo->dato = dato;
    nuevo->siguiente = primero;

    primero = nuevo;
}

// Inserta un nuevo nodo al final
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

// Inserta un nuevo nodo después de el otro coso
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

    // Creamos los tres nodos iniciales
    Nodo* primero = new Nodo;
    Nodo* segundo = new Nodo;
    Nodo* tercero = new Nodo;

    // Asignamos los datos
    primero->dato = 10;
    segundo->dato = 20;
    tercero->dato = 30;

    // Conectamos los nodos
    primero->siguiente = segundo;
    segundo->siguiente = tercero;
    tercero->siguiente = nullptr;

    // Insertamos un elemento al principio
    insertarPrincipio(primero, 5);

    // Insertamos un elemento al final
    insertarFinal(primero, 40);

    // Insertamos 25 después del nodo segundo
    insertarDespues(segundo, 25);

    // Recorremos la lista y mostramos los datos
    Nodo* actual = primero;

    while (actual != nullptr) {
        cout << actual->dato << " ";
        actual = actual->siguiente;
    }

    return 0;
}