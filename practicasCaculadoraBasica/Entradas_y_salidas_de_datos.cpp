#include <iostream>
#include <cmath>
#include <string>

using namespace std;

//Declaración de variables e inicialización

int main() {

    //Entrada: Solicitar nombre y edad
    string nombre;
    int edad = 0;
    cout << "Porfavor ingresa tu nombre: \n";
    cin >> nombre;
    cout << "Porfavor ingresa tu edad: \n";
    cin >> edad;
    cout << "Hola " << nombre << " tienes " << edad << " años\n";

    // Entrada: pedir dos números y mostrar la suma
    int primerNumero, segundoNumero;
    cout << "Porfavor ingresa un número: \n";
    cin >> primerNumero;
    cout << "Porfavor ingresa otro número: \n";
    cin >> segundoNumero;
    cout << "La suma de los dos números es: " << primerNumero + segundoNumero << '\n';
    
    // Entrada: pedir un número para operaciones
    int numero;
    cout << "Porfavor ingresa otro número: \n";
    cin >> numero;

    // Salida: mostrar doble, triple y cuadrado
    cout << "El doble del número es: " << 2 * numero << '\n';
    cout << "El triple del número es: " << 3 * numero << '\n';
    cout << "El cuadrado del número es: " << pow(numero, 2) << '\n';

    //Caso de prueba:
    // Nombre: Gadiel, Edad: 18
    // primerNumero = 2, segundoNumero = 2, numero = 3
    // Resultado: suma = 4, doble = 6, triple = 9, cuadrado = 9

    return 0;
}