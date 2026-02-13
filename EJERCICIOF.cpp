#include <iostream>
using namespace std;

int main() {
    int capacidad = 2;
    int usados = 0;
    int copias = 0;

    int* arr = new int[capacidad];

    while (true) {
        int x;
        cout << "Ingrese numero (-1 para terminar): ";
        cin >> x;

        if (x == -1) {
            break;
        }

        if (usados == capacidad) {
            capacidad = capacidad * 2;

            int* nuevo = new int[capacidad];

            for (int i = 0; i < usados; i++) {
                nuevo[i] = arr[i];
            }

            delete[] arr;   
            arr = nuevo;    
            copias++;
        }

        arr[usados] = x;
        usados++;
    }

    cout << "\nNumeros guardados:\n";
    for (int i = 0; i < usados; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nVeces que se redimensiono: " << copias << endl;

    delete[] arr;  

    return 0;
}