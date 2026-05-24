#include <iostream>

using namespace std;

int main() {

    int tablero[5][5];

    int fila;
    int columna;

    cout << "===== TABLERO DE POSICIONES =====" << endl;

    for (int i = 0; i < 5; i++) {

        for (int j = 0; j < 5; j++) {

            tablero[i][j] = 0;
        }
    }

    do {

        cout << "Ingrese fila (1-5): ";
        cin >> fila;

        cout << "Ingrese columna (1-5): ";
        cin >> columna;

        if (fila < 0 || fila > 5 ||
            columna < 0 || columna > 5) {

            cout << "Posicion fuera de rango." << endl;
        }

    } while (fila < 0 || fila > 5 ||
             columna < 0 || columna > 5);

    tablero[fila][columna] = 1;

    cout << "\nTablero:\n" << endl;

    for (int i = 0; i < 5; i++) {

        for (int j = 0; j < 5; j++) {

            cout << tablero[i][j] << " ";
        }

        cout << endl;
    }

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
