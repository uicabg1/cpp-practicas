#include <iostream>
#include <random>
using namespace std;

int main() {

//Ejercicio 3.7

    cout << "Ingresa el número para visualizar su tabla de multiplicar: ";
    int n;
    cin >> n;
    for(int i = 0; i <= 10; i ++) {
        cout << n << " x " << i << " = " << n * i << '\n';
    }

//Ejercicio 3.8
    int j = 2;

    while(j <= 50){
        cout << j << '\n';
        j += 2;
    }
    
//Ejercicio 3.9
    random_device rd; // semilla
    mt19937 gen(rd()); // motor de números aleatorios
    uniform_int_distribution<> dist(1, 100); // rango 1-100

    int option = 0;

    do{
        cout << "Selecciona la opción deseada: ";
        cout << "1. Saludar\n";
        cout << "2. Mostrar un número aleatorio entre 1 - 100\n";
        cout << "0. Salir del programa\n";
        cin >> option;

        switch(option) {
            case 1:
                cout << "Saludos!!";
                break;
            case 2:
                cout << "El número aleatorio es: " << dist(gen) << '\n';
                break;
            case 0:
                cout << "Saliendo del programa...";
                break;
            default:
                cout << "Opción no válida";
                break;

        }


    } while(option != 0);
        cout << "Saliste del programa\n";

return 0;
}