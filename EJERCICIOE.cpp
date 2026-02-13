#include <iostream>
#include <vector>
using namespace std;

int main() {
    int f, c;

    cout << "Filas: ";
    cin >> f;
    cout << "Columnas: ";
    cin >> c;

    vector<vector<int>> m(f, vector<int>(c));

    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            cout << "Dato [" << i + 1 << "][" << j + 1 << "]: ";
            cin >> m[i][j];
        }
    }

    cout << "\nMatriz:\n";

    for (int i = 0; i < f; i++) {
        int suma = 0;
        for (int j = 0; j < c; j++) {
            cout << m[i][j] << " ";
            suma += m[i][j];
        }
        cout << "| Suma fila = " << suma << endl;
    }

    return 0;
}