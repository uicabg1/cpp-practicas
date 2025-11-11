#include <iostream>
#include <cmath>
using namespace std;

void pedirDosNumeros(int &a, int &b){
    cout << "Ingrese dos números: \n";
    cin >> a >> b;
}

void pedirDosNumeros(double &a, double &b){
    cout << "Ingrese dos números: \n";
    cin >> a >> b;
}
//C++ sabe que función llamar en cada caso aunque el nombre sea el mismo

int main() {
    int i;
    do{
        //Menu <-> Entrada
        cout << "----Menu de opciones de la calculadora----\n";
        cout << "0. Salir de la calculadora\n";
        cout << "1. Suma\n";
        cout << "2. Resta\n";
        cout << "3. División\n";
        cout << "4. Multiplicación\n";
        cout << "5. Potencia\n";
        cout << "6. Raíz cuadrada\n";
        cout << "7. Módulo\n";
        cin >> i;

        //Salida
        switch(i){
            case 1:{ //Al declarar variables hay que usar llaves en cada case
                int a, b;
                pedirDosNumeros(a,b);
                cout << "Resultado: " << a + b << '\n';
                break;
            }
            case 2:{
                int a, b;
                pedirDosNumeros(a,b);
                cout << "Resultado: " << a - b << '\n';
                break;
            }
            case 3:{
                double a, b;
                pedirDosNumeros(a, b);
                if(b != 0)
                    cout << "Resultado: " << a / b << '\n';
                else
                    cout << "Error: división entre cero\n";
                break;
            }
            case 4:{
                int a, b;
                pedirDosNumeros(a, b);
                cout << "Resultado: " << a * b << '\n';
                break;
            }
            case 5:{
                double a, b;
                cout << "Ingrese la base y el exponente: \n";
                cin >> a >> b;
                cout << "Resultado: " << pow(a, b) << '\n';
                break;
            }
            case 6:{
                double a;
                cout << "Ingrese un número: ";
                cin >> a;
                if(a >= 0)
                    cout << "Resultado: " << sqrt(a) << '\n';
                else
                    cout << "Error: no existe raiz cuadrada real de un numero negativo\n";
                break;
            }
            case 7:{
                int a, b;
                pedirDosNumeros(a, b);
                if(b != 0)
                    cout << "Resultado: " << a % b << '\n';
                else
                    cout << "Error: múdulo con divisor cero\n";
                break;
            }
            case 0:{
                cout << "Saliendo de la calculadora...\n";
                break;
            }
            default:{
                cout << "Opción invalida";
                break;
            }
        }
    } while (i != 0);
    return 0;
}