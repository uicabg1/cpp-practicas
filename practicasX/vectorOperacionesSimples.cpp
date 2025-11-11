#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> numeros;
    
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        numeros.push_back(x);
    }
    
    int suma = 0;
    int mayor = numeros[0];
    int menor = numeros[0];

    for (int i = 0; i < n; i++) {
        suma += numeros[i];
        if (numeros[i] > mayor) {
            mayor = numeros[i];
        }
        if (numeros[i] < menor) {
            menor = numeros[i];
        }
    }

    double promedio = static_cast<double>(suma) / n; //Forma más segura de castear

    cout << "Suma: "<< suma << '\n';
    cout << "Número mayor: " << mayor << '\n';
    cout << "Número menor: " << menor << '\n';
    cout << "Promedio: " << promedio << '\n';
    return 0;
}