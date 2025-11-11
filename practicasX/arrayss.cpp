#include <iostream>
using namespace std;

int main () {
    //Nivel 1

    const int N = 5;
    int lista1[N];

    for (int i = 0; i < N; ++i) {
        cout << i + 1 << ": ";
        cin >> lista1[i];
    }

    for (int i = 0; i < N; ++i) {
        cout << lista1[i] << " ";
    }
    cout << '\n';

    //Nivel 2
    const int J = 10;
    int suma = 0;
    int lista[J];

    for (int i = 0; i < J; i++) {
        cout << i + 1 << ": ";
        cin >> lista[i];
        suma += lista[i];
    }
    cout << suma << '\n';

    //Nivel 3

    const int P = 20;
    int lista3[P];

    for (int i = 0; i < P; i++) {
        cout << i + 1 << ": ";
        cin >> lista3[i];
    } cout << '\n';

    int mayor = lista[0], menor = lista[0];
    int posMayor = 0, posMenor = 0;

    for (int i = 1; i < P; i++) { //Recorre desde el segundo elemento
        if (lista3[i] > mayor) {
            mayor = lista3[i];
            posMayor = i;
        }

        if (lista3[i] < menor) {
            menor = lista3[i];
            posMenor = i;
        }
    }
    
    cout << "El mayor es: " << mayor << " en la posición " << posMayor << '\n';
    cout << "El menor es: " << menor << " en la posición " << posMenor << '\n';

    return 0;
}

//Nivel 4
int main () {

    int N;
    int lista[100];

    if (N > 100) {
        cout << "Tamaño demasiado grande\n";
        return 1;
    }

    for (int i = 0; i < N; ++i) {
        cout << i + 1 << ": ";
        cin >> lista[i];
        cout << lista[i] << " ";
    }

    for (int i = N - 1; i >= 0; --i) {
        cout << lista[i] << " ";
    }
    cout << '\n';

    return 0;
}

//Nivel 5
int main(){

    int N;
    cin >> N;
    int arr[100];

    if (N > 100) {
        cout << "Tamaño demasiado grande\n";
        return 1;
    }

    for (int i = 0; i < N; i++) {
        cout << i + 1 << ": ";
        cin >> arr[i];
    }

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            if (arr[i] == arr[j]) {
                arr[j] = -9999;
            }
        }
    }

    cout << "Arreglo sin duplicados\n";
    for (int i = 0; i < N; i++) {
        if (arr[i] != -9999) {
            cout << arr[i] << " ";
        }
    }
    cout << '\n';

    return 0;
}