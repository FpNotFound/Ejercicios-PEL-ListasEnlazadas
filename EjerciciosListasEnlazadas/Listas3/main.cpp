#include <iostream>
#include "Pila.h"
using namespace std;

int main() {
    Pila origen, destino;

    inicializar(origen);
    inicializar(destino);

    apilar(origen, 10);
    apilar(origen, 20);
    apilar(origen, 30);
    apilar(origen, 40);

    cout << "Pila original: ";
    mostrar(origen);

    copiarPila(origen, destino);

    cout << "Pila copiada: ";
    mostrar(destino);

    cout << "Pila original despues de copiar: ";
    mostrar(origen);

    return 0;
}