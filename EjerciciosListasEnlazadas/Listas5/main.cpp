#include <iostream>
#include "Cola.h"
using namespace std;

int main() {
    Cola cola1, cola2;

    inicializar(cola1);
    inicializar(cola2);

    insertar(cola1, 10);
    insertar(cola1, 20);
    insertar(cola1, 30);

    insertar(cola2, 10);
    insertar(cola2, 20);
    insertar(cola2, 30);

    compararColas(cola1, cola2);

    return 0;
}