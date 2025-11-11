#include <iostream>
#include <vector>

//Ejercicio 1
void aumentar(int &n) {
    n++;  // o n = n + 1;
}

//Ejercicio 2
void normalizar(std::vector<int> &v) {
    int minimo = v[0];
    int V;

    for (int i = 0; i < v.size(); i++) {
        if (v[i] < minimo) {
            minimo = v[i];
        }
    }
    for (int i = 0; i < v.size(); i++) {
        v[i] = v[i] - minimo;
    }
}

int main() {
    //Ejercicio 1
    int x;
    std::cout << "Ingresa un número: ";
    std::cin >> x;

    std::cout << "Valor inicial: " << x << '\n';

    aumentar(x);  // modifica x directamente

    std::cout << "Después de aumentar(): " << x << '\n';

    //Ejercicio 2
    int P;
    std::cout << "Ingresa el tamaño del vector\n";
    std::cin >> P;

    std::vector<int> v;

    std::cout << "Ingresa los " << P << " números del vector";
    for (int i = 0; i < P; i++) {
        int x;
        std::cin >> x; 
        v.push_back(x);
    }

    normalizar(v);
    
    std::cout << "Vector normalizado: ";
    for (int i = 0; i < P; i++) {
        std::cout << v[i] << " ";
    }
    std::cout << '\n';
    return 0;
}
