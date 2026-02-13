#include <iostream>
#include <vector>

int main() {
    int n;

    std::cout << "Ingrese tamaño: ";
    std::cin >> n;

    std::vector<int> v(n);
    int suma = 0;

    for (int i = 0; i < n; i++) {
        std::cout << "Valor " << i + 1 << ": ";
        std::cin >> v[i];
        suma += v[i];
    }

    std::cout << "\nArreglo: ";
    for (int x : v) {
        std::cout << x << " ";
    }

    std::cout << "\nPromedio: " << (double)suma/n;

    return 0;
}
