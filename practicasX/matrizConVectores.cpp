#include <iostream>
#include <vector>
#include <cstdlib> //rand(), srand()
#include <ctime> //time()
using namespace std;

int main () {

    int m, n;
    cin >> m >> n;

    //Semilla para números aleatorios
    srand(time(0));

    vector<vector<int>> matriz(m, vector<int>(n));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j ++) {
            matriz[i][j] = rand() % 101;
        }
    }

    cout << "Matriz generada:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << "\n";
    }

    int sumaF = 0, sumaC = 0;

    for (int i = 0; i < m; i++) {
        sumaF = 0; // reiniciamos la suma por cada fila
        
        for (int j = 0; j < n; j++) {
            sumaF += matriz[i][j];
        }
        cout << "Suma fila " << i << ": " << sumaF << '\n';
    }

    for (int j = 0; j < n; j++) {
        sumaC = 0; //lo mismo para columnas 
        
        for (int i = 0; i < m; i++) {
            sumaC += matriz[i][j];
        }
        cout << "Suma columna " << j << ": " << sumaC << '\n';
    }
    cout << '\n';

    
    return 0;
}