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
    
    int valorX = 0;
    bool encontrado = false;
    cin >> valorX;

    for (int i = 0; i < n; i++) {
        if (numeros[i] == valorX) {
            cout << "Encontrado en la posición: " << i << '\n';
            encontrado = true;
        }
    }
    if (!encontrado) {
        cout << "Valor no encontrado\n";
    }

    cout << '\n';

    return 0;
}