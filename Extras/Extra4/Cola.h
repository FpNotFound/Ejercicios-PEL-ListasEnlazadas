#ifndef COLA_H
#define COLA_H

struct Nodo {
    bool valor;
    Nodo* siguiente;
};

struct Cola {
    Nodo* primero;
    Nodo* ultimo;
};

void inicializar(Cola& cola);
void insertar(Cola& cola, bool valor);
void eliminarTrueInicio(Cola& cola);
void eliminarFalse(Cola& cola);
void cambiarValores(Cola& cola);
void mostrar(Cola& cola);

#endif