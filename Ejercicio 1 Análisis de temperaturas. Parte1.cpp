#include <iostream>

using namespace std;

int main() {

    float temperaturas[7];
    float suma = 0;
    float mayor, menor, promedio;
    int arriba = 0;
    int debajo = 0;

    cout << "===== ANALISIS DE TEMPERATURAS =====" << endl;

    for (int i = 0; i < 7; i++) {

        cout << "Ingrese la temperatura del dia "
             << i + 1 << ": ";

        cin >> temperaturas[i];

        suma += temperaturas[i];

        if (i == 0) {

            mayor = temperaturas[i];
            menor = temperaturas[i];

        } else {

            if (temperaturas[i] > mayor) {
                mayor = temperaturas[i];
            }

            if (temperaturas[i] < menor) {
                menor = temperaturas[i];
            }
        }
    }

    promedio = suma / 7;

    for (int i = 0; i < 7; i++) {

        if (temperaturas[i] > promedio) {
            arriba++;
        }

        if (temperaturas[i] < promedio) {
            debajo++;
        }
    }

    cout << "\nTemperaturas ingresadas:" << endl;

    for (int i = 0; i < 7; i++) {
        cout << temperaturas[i] << " ";
    }

    cout << "\n\nTemperatura mas alta: " << mayor << endl;
    cout << "Temperatura mas baja: " << menor << endl;
    cout << "Promedio semanal: " << promedio << endl;
    cout << "Dias arriba del promedio: " << arriba << endl;
    cout << "Dias debajo del promedio: " << debajo << endl;

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
