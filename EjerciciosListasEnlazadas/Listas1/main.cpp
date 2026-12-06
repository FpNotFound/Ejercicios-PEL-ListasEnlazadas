#include <iostream>
#include "Lista.h"
using namespace std;

int main() {
    Lista lista;
    inicializar(lista);

    int numero;

    cout << "Introduce numeros (-1 para terminar): ";

    cin >> numero;

    while (numero != -1) {
        insertarCentro(lista, numero);
        cin >> numero;
    }

    cout << "Numeros impares: ";
    mostrarImpares(lista);

    return 0;
}