#include <iostream>
#include <cmath>
#include <iomanip> // Para fixed y setprecision
using namespace std;

// Sobrecarga de funciones para pedir dos números
void pedirDosNumeros(int &a, int &b) {
    cout << "Ingrese dos números enteros: ";
    cin >> a >> b;
}

void pedirDosNumeros(double &a, double &b) {
    cout << "Ingrese dos números decimales: ";
    cin >> a >> b;
}

int main() {
    int i;
    cout << fixed << setprecision(2); // Mostrar resultados con 2 decimales
    
    do {
        // Menú
        cout << "\n---- Menu de opciones de la calculadora ----\n";
        cout << "0. Salir de la calculadora\n";
        cout << "1. Suma\n";
        cout << "2. Resta\n";
        cout << "3. División\n";
        cout << "4. Multiplicación\n";
        cout << "5. Potencia\n";
        cout << "6. Raíz cuadrada\n";
        cout << "7. Módulo\n";
        cout << "Seleccione una opción: ";
        cin >> i;

        // Salida según la opción
        switch(i) {
            case 1: {
                int a, b;
                pedirDosNumeros(a,b);
                cout << "Resultado: " << a + b << "\n\n";
                break;
            }
            case 2: {
                int a, b;
                pedirDosNumeros(a,b);
                cout << "Resultado: " << a - b << "\n\n";
                break;
            }
            case 3: {
                double a, b;
                pedirDosNumeros(a, b);
                if(b != 0)
                    cout << "Resultado: " << a / b << "\n\n";
                else
                    cout << "Error: división entre cero\n\n";
                break;
            }
            case 4: {
                int a, b;
                pedirDosNumeros(a, b);
                cout << "Resultado: " << a * b << "\n\n";
                break;
            }
            case 5: {
                double a, b;
                cout << "Ingrese la base y el exponente: ";
                cin >> a >> b;
                cout << "Resultado: " << pow(a, b) << "\n\n";
                break;
            }
            case 6: {
                double a;
                cout << "Ingrese un número: ";
                cin >> a;
                if(a >= 0)
                    cout << "Resultado: " << sqrt(a) << "\n\n";
                else
                    cout << "Error: no existe raiz cuadrada real de un numero negativo\n\n";
                break;
            }
            case 7: {
                int a, b;
                pedirDosNumeros(a, b);
                if(b != 0)
                    cout << "Resultado: " << a % b << "\n\n";
                else
                    cout << "Error: módulo con divisor cero\n\n";
                break;
            }
            case 0: {
                cout << "Saliendo de la calculadora...\n";
                break;
            }
            default: {
                cout << "Opción inválida\n\n";
                break;
            }
        }
    } while (i != 0);

    return 0;
}
