#include <iostream>

using namespace std;

int main() {

    int matriz[3][3];

    int buscar;

    bool encontrado = false;

    cout << "===== BUSQUEDA EN MATRIZ =====" << endl;

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            cout << "Ingrese un numero para la posicion ["
                 << i << "][" << j << "]: ";

            cin >> matriz[i][j];
        }
    }

    cout << "\nIngrese el numero a buscar: ";
    cin >> buscar;

    cout << "\nEl numero aparece en:" << endl;

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            if (matriz[i][j] == buscar) {

                cout << "Fila "
                     << i
                     << ", columna "
                     << j << endl;

                encontrado = true;
            }
        }
    }

    if (!encontrado) {
        cout << "El numero no existe en la matriz." << endl;
    }

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
