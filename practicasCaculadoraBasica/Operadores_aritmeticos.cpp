#include <iostream>
#include <cmath>
using namespace std;

int main() {
//Ejercicio 7

    //Entrada: Solicitar dos números
    double primerNumero, segundoNumero;
    cout << "Porfavor ingrese dos números: \n";
    cin >> primerNumero >> segundoNumero;

    //Salida: Operaciones aritméticas
    cout << "La suma de los dos números es: " << primerNumero + segundoNumero << '\n';
    cout << "La resta de los dos números es: " << primerNumero - segundoNumero << '\n';
    cout << "Su producto es: " << primerNumero * segundoNumero << '\n';
    if(segundoNumero != 0)
        cout << "Su razón es: " << primerNumero / segundoNumero << '\n';
    else
        cout << "Error: dvisión entre 0 no definida\n";

    //Caso de prueba: Números == 4, 2
    //Suma: 6
    //Resta: 2
    //Producto: 8
    //División: 2

//Ejercicio 8

    //Entrada: Solicitar un número
    double numero;
    cout << "Porfavor ingrese un número: \n";
    cin >> numero;

    //Salida: Cuadrado, cubo y raíz cuadrada
    cout << "El cuadrado del número es: " << pow(numero, 2) << '\n';
    cout << "El cubo del número es: " << pow(numero, 3) << '\n';
    cout << "La raíz cuadrada del número es: " << sqrt(numero) << '\n';

    //Caso de prueba: Número == 9
    //Cuadrado: 81
    //Cubo: 729
    //Sqrt: 3

//Ejercicio 9

    //Entrada: Solicitar dos números enteros
    int enteroUno, enteroDos;
    cout << "Porfavor ingrese dos números ENTEROS: \n";
    cin >> enteroUno >> enteroDos;

    //Salida: Resto de la división (modulo)
    int residuo = enteroUno % enteroDos;
    cout << "El residuo de la división es: " << residuo << '\n';

    //Caso de prueba: Enteros == 7, 3
    //Residuo: 1

    return 0;

}