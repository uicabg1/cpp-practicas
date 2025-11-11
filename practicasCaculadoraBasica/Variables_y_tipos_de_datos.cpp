#include <iostream>
using namespace std;

int main () {

//Ejercicio 4

    //Entrada
    int i = 0;
    double j = 0.23423;
    char letter = 'A';

    //Salida
    cout << i << '\n' << j << '\n' << letter << '\n';

//Ejercicio 5

    //Entrada
    double numero =0;
    cout << "Porfavor ingrese un número cualquiera: \n";
    cin >> numero;
    int parteEntera = numero;
    double parteDecimal = numero - parteEntera;

    //Salida
    cout << "La parte entera es: " << parteEntera << '\n';
    cout << "Su parte decimal es: " << parteDecimal << '\n';

//Ejercicio 6

    //Entrada
    char letra;
    cout << "Porafavor ingrese UNA letra: \n";
    cin >> letra;

    //Salida
    int codigoAscii = letra;
    cout << "Su letra ingresada es: " << letra << '\n';
    cout << "Su código en ASCII es: " << codigoAscii << '\n';

    return 0;
}