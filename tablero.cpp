#include <iostream>
#include "tablero.h"

using namespace std;

void crearTablero(unsigned char*& tablero, int alto)
{
    tablero = new unsigned char[alto];
}

void inicializarTablero(unsigned char* tablero, int alto)
{
    for(int i = 0; i < alto; i++)
    {
        tablero[i] = 0;
    }
}

void imprimirTablero(unsigned char* tablero, int ancho, int alto)
{
    for(int i = 0; i < alto; i++)
    {
        for(int j = ancho - 1; j >= 0; j--)
        {
            if((tablero[i] >> j) & 1)
            {
                cout << "#";
            }
            else
            {
                cout << ".";
            }
        }

        cout << endl;
    }
}
