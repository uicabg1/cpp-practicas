#include <iostream>

using namespace std;

int main() {

//Ejercicio 14

    for(int i = 0; i <= 10; i ++) {
        cout << i << '\n';
    }

//Ejercicio 15

    cout << "Porfavor ingrese un número para mostrar su tabla de multiplicar: ";
    int n = 0;
    cin >> n;

    for(int i = 1; i <= 10; i ++){
        cout << n << " x " << i << " = " << n * i << '\n';
    }
    return 0;

//Ejercicio 16

int i = 1;
do
{
    cin >> i;
    cout << i << '\n';
} while (i != 0);

}