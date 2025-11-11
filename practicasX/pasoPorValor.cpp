#include <iostream>

//Ejercicio 1
int mayor(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

//Ejercicio 2
void intercambiarPorValor(int j, int i) {
    int temp = j;
    j = i;
    i = temp;
}
void intercambiarPorReferencia(int &j, int &i) {
    int temp = j;
    j = i;
    i = temp;
}

int main() {
    //Ejercicio 1
    int X, Y;
    std::cout << "Ingresa dos números: \n";
    std::cin >> X >> Y;

    //Llamamos a la función y guardamos el resultado
    int resultado = mayor(X, Y);

    std::cout << "El mayor es: " << resultado << '\n';
    std::cout << "Después de la función: a = " << X << ", b = " << Y << '\n';

    //Ejercicio 2
    int L, P;  
    std::cout << "Ingresa dos números: \n";
    std::cin >> L >> P;

    std::cout << "Antes: L = " << L << ", P = " << P << '\n';
    
    intercambiarPorValor(L, P);
    std::cout << "Después (por valor): L = " << L << ", P = " << P << '\n';
    
    intercambiarPorReferencia(L, P);
    std::cout << "Después (por referencia): L = " << L << ", P = " << P << '\n';
    
    return 0;
}