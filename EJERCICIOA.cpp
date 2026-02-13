#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese tamaño: ";
    cin >> n;

    int* arr = new int[n];
    int suma = 0;

    for(int i=0;i<n;i++){
        cout << "Valor " << i + 1 << ": ";
        cin >> arr[i];
        suma += arr[i];
    }

    cout << "\nArreglo: ";
    for(int i=0;i<n;i++) cout << arr[i] << " ";

    cout << "\nPromedio: " << (double)suma/n;

    delete[] arr;
}