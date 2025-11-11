#include <iostream>
using namespace std;

int main() {

//Ejercicio 10

    //Entrada: Pedir un número
    double numero = 0;
    cout << "Porfavor ingrese un número: \n";
    cin >> numero;

    //Salida: Mostrar si es negativo, positvo o cero
    if(numero < 0)
        cout << "El número es negativo\n";
    else if(numero > 0)
        cout << "El número es positivo\n";
    else if(numero == 0)
        cout << "El número es cero\n";

    //Casos de prueba:
    //numero == 10: Es positivo
    //numero == -10: Es negativo
    //numero == 0: Es cero

//Ejercicio 11

    //Entrada: Pedir dos números
    double primerNumero, segundoNumero = 0;
    cout << "Porfavor ingrese 2 números: \n";
    cin >> primerNumero >> segundoNumero;

    //Salida: Indicar si el numero es menor, mayor o igual
    if(primerNumero > segundoNumero)
        cout << primerNumero << " es mayor que " << segundoNumero << '\n';
    else if(primerNumero < segundoNumero)
        cout << primerNumero << " es menor que " << segundoNumero << '\n';
    else if(primerNumero == segundoNumero)
        cout << primerNumero << " es igual a " << segundoNumero << '\n';

    //Caso de prueba:
    //Con 1,2: 1 es menor que 2
    //Con 2,1: 2 es mayor que 1
    //Con 2,2; 2 es igual a 2

//Ejercicio 12

    //Entrada: Solicitar una letra
    char letra;
    cout << "Porfavor ingres una letra cualquiera: \n";
    cin >> letra;
    
    letra = tolower(letra); //Convertir a minuscula

    //Salida: Determinar si es vocal o consonante
     if(isalpha(letra)) {
        if(letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
            cout << letra << " es una vocal\n";
        else
            cout << letra << " es una consonante\n";
    } else {
        cout << "Error: no ingresaste una letra.\n";
    }


//Ejercicio 13

    //Entrada
    cout << "Seleccione el número de la semana que desea visualizar: ";
    int i = 0;
    cin >> i;
    
    //Salida

    switch(i){
        case 1:
            cout << "Lunes\n";
            break;
        case 2:
            cout << "Martes\n";
            break;
        case 3:
            cout << "Miércoles\n";
            break;
        case 4:
            cout << "Jueves\n";
            break;
        case 5:
            cout << "Viernes\n";
            break;
        case 6:
            cout << "Sábado\n";
            break;
        case 7:
            cout << "Domingo\n";
            break;
        default:
            cout << "Selecciona un número valido (1-7)\n";
            break;
    }

    //Caso de prueba
    //i = 1 -> Lunes
    return 0;
}