#ifndef PILA_H
#define PILA_H

struct Nodo {
    int valor;
    Nodo* siguiente;
};

struct Pila {
    Nodo* cima;
};

void inicializar(Pila& pila);
bool pilaVacia(Pila& pila);
void apilar(Pila& pila, int valor);
int desapilar(Pila& pila);
void vaciarPila(Pila& pila);
void copiarPila(Pila& origen, Pila& destino);
void mostrar(Pila& pila);

#endif