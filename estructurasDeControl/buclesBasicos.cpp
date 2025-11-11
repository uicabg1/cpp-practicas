#include <iostream>
using namespace std;

int main() {

//Nivel 2.4

    for(int i = 0; i <= 10; i++){
        cout << i << '\n';
    }

//Nivel 2.5
    int choose = 0, suma = 0, numero = 0;

    cout << "Introduce la opción deseada\n";
    cout << "1. Introducir números\n";
    cout << "2. Ver la suma total\n";
    cout << "3. Salir del programa\n";
    cin >> choose;

    while(choose != 3) {
        switch(choose) {
            case 1:
                cout << "Introduce un número: ";
                cin >> numero;
                suma += numero;
                break;
            case 2:
                cout << "La suma total es " << suma << '\n';
                break;
            case 3:
                cout << "Saliste del programa\n";
                break;
            default:
                cout << "Opción no valida";
                break;
        }

    cout << "Introduce la opción deseada\n";
    cout << "1. Introducir números\n";
    cout << "2. Ver la suma total\n";
    cout << "3. Salir del programa\n";
    cin >> choose;

    }

//Nivel 2.6

string contraseña;

    do{
        cout << "Introduce la contraseña\n";
        cin >> contraseña;

    } while(contraseña != "1234");
        cout << "Acceso concedido\n";
    
return 0;
}