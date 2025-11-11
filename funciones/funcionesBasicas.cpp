#include <iostream>
#include <cmath> // para pow
using namespace std;

// Nivel 1.1
void saludar(string nombre) {
    cout << "Hola " << nombre << '\n';
}

// Nivel 1.2
int cuadrado(int n) {
    return pow(n, 2);
}

// Nivel 1.3
int suma(int a, int b) {
    return a + b;
}

//Nivel 1.4
void ParImpar(int a) {
    if (a % 2 == 0) {
        cout << "El número es par\n";
    } else {
        cout << "El número es impar\n";
    }
}

//Nivel 1.5
void valorAbsoluto(int &j) {
    j = abs(j);
    cout << "El valor absoluto es: " << j << '\n';
}

int main() {
    // --- 1.1 ---
    string nombre;
    cout << "Ingrese su nombre\n";
    cin >> nombre;
    saludar(nombre);

    // --- 1.2 ---
    int a;
    cout << "Ingrese un número\n";
    cin >> a;
    cout << "El cuadrado es " << cuadrado(a) << '\n';

    // --- 1.3 ---
    int x, y;
    cout << "Ingrese dos números para sumar\n";
    cin >> x >> y;
    cout << "La suma es: " << suma(x, y) << '\n';

    // --- 1.4 ---
    int i;
    cout << "Ingrese un número para verificar si es par o impar\n";
    cin >> i;
    ParImpar(i);

    // --- 1.5 ---
    int j;
    cout << "Ingrese un número: ";
    cin >> j;
    valorAbsoluto(j);
    
    return 0;
}