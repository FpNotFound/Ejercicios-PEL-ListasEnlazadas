#include <iostream>
#include "Lista.h"
using namespace std;

int main() {
    Lista lista;
    inicializar(lista);

    insertarOrdenado(lista, "PERRO");
    insertarOrdenado(lista, "GATO");
    insertarOrdenado(lista, "CASA");

    cout << "Lista original: ";
    mostrar(lista);

    string palabra;

    cout << "Introduce una palabra: ";
    cin >> palabra;

    insertarOrdenado(lista, palabra);

    cout << "Lista ordenada: ";
    mostrar(lista);

    return 0;
}