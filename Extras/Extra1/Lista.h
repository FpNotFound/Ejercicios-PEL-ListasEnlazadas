#ifndef LISTA_H
#define LISTA_H

#include <string>
using namespace std;

struct Nodo {
    string palabra;
    Nodo* siguiente;
};

struct Lista {
    Nodo* primero;
};

void inicializar(Lista& lista);
void insertarOrdenado(Lista& lista, string palabra);
void mostrar(Lista& lista);

#endif