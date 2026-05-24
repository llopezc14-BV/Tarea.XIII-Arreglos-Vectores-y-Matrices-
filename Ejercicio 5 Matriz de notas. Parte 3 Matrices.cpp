#include <iostream>

using namespace std;

int main() {

    float notas[4][3];

    float promedioEstudiante[4];
    float promedioEvaluacion[3];

    cout << "===== MATRIZ DE NOTAS =====" << endl;

    for (int i = 0; i < 4; i++) {

        for (int j = 0; j < 3; j++) {

            cout << "Ingrese la nota del estudiante "
                 << i + 1
                 << " evaluacion "
                 << j + 1 << ": ";

            cin >> notas[i][j];
        }
    }

    cout << "\nMatriz completa:" << endl;

    for (int i = 0; i < 4; i++) {

        for (int j = 0; j < 3; j++) {

            cout << notas[i][j] << " ";
        }

        cout << endl;
    }

    int mejorEstudiante = 0;
    float mejorPromedio = 0;

    cout << "\nPromedio de cada estudiante:" << endl;

    for (int i = 0; i < 4; i++) {

        float suma = 0;

        for (int j = 0; j < 3; j++) {
            suma += notas[i][j];
        }

        promedioEstudiante[i] = suma / 3;

        cout << "Estudiante "
             << i + 1
             << ": "
             << promedioEstudiante[i] << endl;

        if (i == 0 || promedioEstudiante[i] > mejorPromedio) {

            mejorPromedio = promedioEstudiante[i];
            mejorEstudiante = i;
        }
    }

    int peorEvaluacion = 0;
    float promedioMasBajo = 0;

    cout << "\nPromedio de cada evaluacion:" << endl;

    for (int j = 0; j < 3; j++) {

        float suma = 0;

        for (int i = 0; i < 4; i++) {
            suma += notas[i][j];
        }

        promedioEvaluacion[j] = suma / 4;

        cout << "Evaluacion "
             << j + 1
             << ": "
             << promedioEvaluacion[j] << endl;

        if (j == 0 || promedioEvaluacion[j] < promedioMasBajo) {

            promedioMasBajo = promedioEvaluacion[j];
            peorEvaluacion = j;
        }
    }

    cout << "\nEl estudiante con mejor promedio es: "
         << mejorEstudiante + 1 << endl;

    cout << "La evaluacion con promedio mas bajo es: "
         << peorEvaluacion + 1 << endl;

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
