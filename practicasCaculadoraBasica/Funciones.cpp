#include <iostream>
using namespace std;

int main() {

//Ejercicio 17
    //Entrada: Pedir dos números
    cout << "Porfavor ingrese dos números: \n";
    int a = 0, b = 0;
    cin >> a;
    cin >> b;

    //Salida: Hacer la suma de esos dos números
    int suma = a + b;
    cout << "La suma de los dos números es: " << suma << '\n';

    //Caso de prueba:
    //a = 10, b = 20 -> suma debe ser 30

//Ejercicio 18

    //Entrada
    cout << "Seleccione la figura de la que desea calcular el área\n";
    cout << "1. Cálcular el área de un cuadrado\n";
    cout << "2. Cálcular el área de un rectángulo\n";
    cout << "3. Cálcular el área de un círculo\n";
    int choose = 0;
    double l = 0;
    double j = 0;
    double r = 0;
    cin >> choose;

    //Salida
    switch(choose){
        case 1:
            cout << "Ingrese el lado 1 del cuadrado: \n";
            cin >> l;
            cout << "El área del cuadrado es: " << l * l << '\n';
            break;
        case 2:
            cout << "Ingrese el la altura del rectángulo: \n";
            cin >> l;
            cout << "Ingrese la base del rectángulo: \n";
            cin >> j;
            cout << "El área del rectángulo es: " << l * j << '\n';
            break;
        case 3:{
            cout << "Ingrese el radio del círculo: ";
            cin >> r;
            double areaCirculo = 3.1416 * r * r;
            cout << "El área del círculo es: " << areaCirculo << '\n';
            break;
        }
        default:
            cout << "Ingrese un número válido\n";
            break;

    }

//Ejercicio 19

    //Entrada:
    cout << "Porfavor ingrese un número: \n";
    int x = 0;
    cin >> x;

    //Salida:
    if (x % 2 == 0)
    {
        cout << "El número es par\n";
    } else {
        cout << "El número es impar\n";
    }
    
    //Caso de prueba:
    //2 -> es par
    //3 -> es impar
    return 0;
}