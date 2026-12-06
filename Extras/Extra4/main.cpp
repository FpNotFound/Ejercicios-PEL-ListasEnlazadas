#include <iostream>
#include "Cola.h"
using namespace std;

int main() {
    Cola cola;
    inicializar(cola);

    insertar(cola, true);
    insertar(cola, true);
    insertar(cola, false);
    insertar(cola, true);
    insertar(cola, false);
    insertar(cola, true);
    insertar(cola, false);
    insertar(cola, true);
    insertar(cola, false);
    insertar(cola, true);

    cout << "Cola original: ";
    mostrar(cola);

    eliminarTrueInicio(cola);

    cout << "Despues de eliminar TRUE del inicio: ";
    mostrar(cola);

    eliminarFalse(cola);

    cout << "Despues de eliminar FALSE: ";
    mostrar(cola);

    cambiarValores(cola);

    cout << "Despues de cambiar valores: ";
    mostrar(cola);

    return 0;
}