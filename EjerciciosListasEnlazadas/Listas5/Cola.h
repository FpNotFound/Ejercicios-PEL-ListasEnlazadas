#ifndef COLA_H
#define COLA_H

struct Nodo {
    int valor;
    Nodo* siguiente;
};

struct Cola {
    Nodo* primero;
    Nodo* ultimo;
};

void inicializar(Cola& cola);
void insertar(Cola& cola, int valor);
void compararColas(Cola& cola1, Cola& cola2);

#endif