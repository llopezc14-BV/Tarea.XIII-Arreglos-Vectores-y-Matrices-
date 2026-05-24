#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

    vector<string> palabras;

    string palabra;
    string larga;
    string corta;

    int mas5 = 0;

    cout << "===== LISTA DINAMICA DE PALABRAS =====" << endl;

    cin.ignore();

    do {

        cout << "Ingrese una palabra (fin para terminar): ";
        getline(cin, palabra);

        if (palabra != "fin") {

            palabras.push_back(palabra);

            if (palabras.size() == 1) {

                larga = palabra;
                corta = palabra;

            } else {

                if (palabra.length() > larga.length()) {
                    larga = palabra;
                }

                if (palabra.length() < corta.length()) {
                    corta = palabra;
                }
            }

            if (palabra.length() > 5) {
                mas5++;
            }
        }

    } while (palabra != "fin");

    cout << "\nCantidad total de palabras: "
         << palabras.size() << endl;

    cout << "Palabra mas larga: " << larga << endl;
    cout << "Palabra mas corta: " << corta << endl;
    cout << "Palabras con mas de 5 letras: "
         << mas5 << endl;

    cout << "\nPalabras en orden inverso:" << endl;

    for (int i = palabras.size() - 1; i >= 0; i--) {

        cout << palabras[i] << endl;
    }

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
