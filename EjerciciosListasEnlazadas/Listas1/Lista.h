#ifndef LISTA_H
#define LISTA_H

struct Nodo {
    int numero;
    Nodo* siguiente;
};

struct Lista {
    Nodo* primero;
};

void inicializar(Lista& lista);
void insertarCentro(Lista& lista, int numero);
void mostrarImpares(Lista& lista);

#endif
