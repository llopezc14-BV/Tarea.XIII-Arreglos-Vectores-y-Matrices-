#include <iostream>
#include <vector>

using namespace std;

int main() {

    vector<int> original;
    vector<int> filtrado;

    int numero;
    int eliminar;

    cout << "===== ELIMINACION LOGICA DE DATOS =====" << endl;

    do {

        cout << "Ingrese un numero positivo (0 para terminar): ";
        cin >> numero;

        if (numero != 0) {
            original.push_back(numero);
        }

    } while (numero != 0);

    cout << "\nVector original:" << endl;

    for (int i = 0; i < original.size(); i++) {
        cout << original[i] << " ";
    }

    cout << "\n\nNumero a eliminar: ";
    cin >> eliminar;

    for (int i = 0; i < original.size(); i++) {

        if (original[i] != eliminar) {
            filtrado.push_back(original[i]);
        }
    }

    cout << "\nVector resultante:" << endl;

    for (int i = 0; i < filtrado.size(); i++) {
        cout << filtrado[i] << " ";
    }

    cout << "\n\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
