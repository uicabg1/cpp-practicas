#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    //Nivel 2.1
    int matriz[3][3] = {};

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < 3; i++) {
        cout << matriz[i][i] << " ";
    }
    cout << '\n';

    //Nivel 2.2
    int m[2][3] = { {1, 2, 3}, {4, 5, 6} };
    int suma = 0;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            suma += m[i][j];
        }
    }

    cout << suma << '\n';

    //Nivel 2.3
    int n;
    cout << "Ingrese el tamaño de la matriz cuadrada: ";
    cin >> n;

    vector<vector<int>> mat(n, vector<int>(n));

    srand(time(0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            mat[i][j] = rand()% 100 + 1;
        }
    }

    cout << "\nMatriz original:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j] << "\t";
        }
        cout << '\n';
    }
    
    cout << "\nTranspuesta:\n";
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < n; i++) {
            cout << mat[i][j] << "\t";
        }
        cout << '\n';
    }

    return 0;
}

