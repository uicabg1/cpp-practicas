#include <iostream>
#include <iomanip>
using namespace std;

//Nivel 3.11
int sumaArreglo(int arreglo[], int longitud) {
    int suma = 0;
    for (int i = 0; i < longitud; i++) {
        suma += arreglo[i];
    }
    return suma;
}

//Nivel 3.12
int valorMaximo(int arr[], int l) {
    int mayor = arr[0];
    for (int i = 1; i < 1; i++) {
        if (arr[i] > mayor) {
            mayor = arr[i];
        }
    }
    return mayor;
}


//Nivel 3.13
double promedio(int arrayy[], int length) { //Usar double para return double
    int suma = sumaArreglo(arrayy, length);
    return static_cast<double>(suma) / length;
}

//Nivel 3.14
int contarPares(int ar[], int len) {
    int contador = 0;
    for (int i = 0; i < len; i++) {
        if (ar[i] % 2 == 0) {
            contador++;
        }
    }
    return contador;
}

//Nivel 3.15
bool buscarNumero(int arreglo[], int longitud, int numero) {
    for (int i = 0; i < longitud; i++) {
        if (arreglo[i] == numero) {
            return true;
        }
    }
    return false;
}

int main() {

    //Nivel 3.11
    int n;
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> n;

    int numeros[n];
    cout << "Ingresa los " << n << " elementos del arreglo\n";
    for (int i = 0; i < n; i++) {
        cin >> numeros[i];
    }

    int resultado = sumaArreglo(numeros, n);
    cout << "El resultado de la suma es: " << resultado << '\n';

    //Nivel 3.12
    int m;
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> m;

    int num[m];
    for (int i = 0; i < m; i++) {
        cin >> num[i];
    }

    int r = valorMaximo(num, m);
    cout << "El valor máximo del arreglo es: " << r << '\n';

    //Nivel 3.13
    int q;
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> q;

    int nums[q];
    cout << "Ingresa los " << q << " elementos del arreglo\n";
    for (int i = 0; i < q; i++) {
        cin >> nums[i];
    }

    int res = promedio(nums, q);
    cout << fixed << setprecision(2);
    cout << "El promedio del arreglo es: " << res << endl;
    
    //Nivel 3.14
    int p;
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> p;

    int k[p];
    cout << "Ingresa los " << p << " elementos del arreglo\n";
    for (int i = 0; i < p; i++) {
        cin >> k[i];
    }

    int resp = contarPares(k, p);
    cout << "Hay " << resp << " números pares en el arreglo.\n";

    return 0;
}

int main() {

    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >>arr[i];
    }

    int numBuscado;
    cin >> numBuscado;

    bool resultado = buscarNumero(arr, n, numBuscado);
    if (resultado) {
        cout << numBuscado << " está en el arreglo\n";
    } else {
        cout << numBuscado << " no está en el arreglo\n";
    }
    return 0;
}