#include <iostream>
#include "tablero.h"

using namespace std;

int main()
{
    int ancho;
    int alto;

    cout << "Ingrese ancho del tablero (multiplo de 8): ";
    cin >> ancho;

    cout << "Ingrese alto del tablero: ";
    cin >> alto;

    unsigned char* tablero;

    crearTablero(tablero, alto);
    inicializarTablero(tablero, alto);

    cout << "\nTablero inicial:\n";
    imprimirTablero(tablero, ancho, alto);

    delete[] tablero;

    return 0;
}
