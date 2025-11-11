#include <iostream>
using namespace std;

int num1 = 0;
int num2 = 0;

int main() {

//Nivel 1.1
    cout << "Ingresa un número\n";
    cin >> num1;

    if(num1 > 0)
        cout << "El número es positivo\n";
    else if(num1 < 0)
        cout << "El número es negativo\n";
    else
        cout << "El número es cero\n";

//Nivel 1.2
    cout << "Ingresa dos números\n";
    cin >> num1 >> num2;

    if(num1 > num2)
        cout << num1 << " es mayor que " << num2 << '\n';
    else if(num1 < num2)
        cout << num1 << " es menor que " << num2 << '\n';
    else
        cout << "Los números son iguales\n";

//Nivel 1.3
    cout << "Ingrese el número que desea visualizar en día de la semana\n";
    cin >> num1;

    switch (num1)
    {
        case 1:
            cout << "El día es lunes\n";
            break;
        case 2:
            cout << "El día es martes\n";
            break;
        case 3:
            cout << "El día es miércoles\n";
            break;
        case 4:
            cout << "El día es jueves\n";
            break;
        case 5:
            cout << "El día es viernes\n";
            break;
        case 6:
            cout << "El día es sábado\n";
            break;
        case 7:
            cout << "El día es domingo\n";
            break;
        default:
            cout << "Número no válido\n";
            break;
    }

    return 0;
}