#include <iostream>

using namespace std;

int main() {

    int numeros[10];
    bool repetidos = false;

    cout << "===== DETECTOR DE NUMEROS REPETIDOS =====" << endl;

    for (int i = 0; i < 10; i++) {

        cout << "Ingrese un numero: ";
        cin >> numeros[i];
    }

    cout << "\nNumeros repetidos encontrados:" << endl;

    for (int i = 0; i < 10; i++) {

        bool yaMostrado = false;

        for (int k = 0; k < i; k++) {

            if (numeros[i] == numeros[k]) {
                yaMostrado = true;
            }
        }

        if (!yaMostrado) {

            for (int j = i + 1; j < 10; j++) {

                if (numeros[i] == numeros[j]) {

                    cout << numeros[i] << endl;
                    repetidos = true;
                    break;
                }
            }
        }
    }

    if (repetidos) {
        cout << "\nExisten numeros repetidos." << endl;
    } else {
        cout << "\nNo existen numeros repetidos." << endl;
    }

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
