#include <iostream>
#include "tablero.h"

using namespace std;

int main()
{
    int ancho;
    int alto;

    cout << "Ingrese el ancho del tablero: ";
    cin >> ancho;

    cout << "Ingrese el alto del tablero: ";
    cin >> alto;

    if(ancho < 8 || ancho % 8 != 0)
    {
        cout << "El ancho debe ser minimo 8 y multiplo de 8" << endl;
        return 0;
    }

    if(alto < 8)
    {
        cout << "El alto debe ser minimo 8" << endl;
        return 0;
    }

    unsigned char* tablero;

    crearTablero(tablero, alto);
    inicializarTablero(tablero, alto);

    cout << endl;
    cout << "Tablero creado:" << endl;

    imprimirTablero(tablero, ancho, alto);

    delete[] tablero;

    return 0;
}
