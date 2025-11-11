#include <iostream>
using namespace std;

int main() {
    //--- Nivel 1.1 ---
    const int N = 5;
    int numeros[N];

    // Guardar N números
    //i++ → post-incremento: primero usa el valor de i, luego lo incrementa
    //++i → pre-incremento: primero incrementa i, luego lo usa
    for (int i = 0; i < N; ++i){
        cout << "Ingresa el número " << i + 1 << ": ";
        cin >> numeros[i];
    }

    // Mostrar en orden normal
    cout << "\nLos números en orden normal:\n";
    for (int i = 0; i < N; ++i){
        cout << numeros[i] << " ";
    }
    cout << '\n';

    // Mostrar en orden inverso
    cout << "\nLos números en orden inverso:\n";
    for (int i = N - 1; i >= 0; --i){
        cout << numeros[i] << " ";
    }
    cout << '\n';

    //Nivel 1.2
    const int M = 10;
    int lista[M];

    for (int i = 0; i < M; ++i){
        cout << "Ingresa el número " << i + 1 << ": ";
        cin >> lista[i];
    }

    //Imprime solo números pares 
    cout << "Números pares: ";
    for (int i = 0; i < M; ++i){
        if (lista[i] % 2 == 0){
            cout << lista[i] << " ";
        }
    }
    cout << '\n';

    //Nivel 1.3
    int j = 0;
    cin >> j;
    int numbers[100]; //Se define para limitar el arreglo
    int suma = 0;
    
    if (j > 0 && j <= 100) {
        for (int i = 0; i < j; i++){
            cin >> numbers[i]; //Se puede usar temp para evitar usar el arreglo
            suma += numbers[i];
        }
        cout << suma << '\n';
    } else {
        cout << "Número inválido. Debe ser entre 1 y 100.\n";
    }
    return 0;
}
