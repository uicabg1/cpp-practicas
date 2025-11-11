#include <iostream>

void doblar(int *n) {
    *n *= 2;
}

// Función que crea un arreglo dinámico y lo llena con números del 1 al n
int* crearArreglo(int n) {
    // Reservar memoria dinámica para n enteros
    int* arreglo = new int[n];

    // Llenar el arreglo con números del 1 al n
    for (int i = 0; i < n; i++) {
        arreglo[i] = i + 1;
    }

    // Devolver el puntero al arreglo
    return arreglo;
}


int main() {

    int numero;
    std::cin >> numero;

    doblar(&numero);
    std::cout << numero << '\n';

    int n;

    std::cout << "Ingrese el tamaño del arreglo: ";
    std::cin >> n;

    // Crear el arreglo dinámico
    int* miArreglo = crearArreglo(n);

    // Mostrar el contenido del arreglo
    std::cout << "Arreglo: ";
    for (int i = 0; i < n; i++) {
        std::cout << miArreglo[i] << " ";
    }
    std::cout << '\n';

    // Liberar la memoria dinámica
    delete[] miArreglo;
    return 0;
}