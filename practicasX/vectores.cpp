#include <iostream>
#include <vector>
using namespace std;

int main () {

    vector<int> numeros;
    
    for (int i = 0; i < 5; i++) {
    int x;
    cin >> x;
    numeros.push_back(x);
    
    }

    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << '\n';

    return 0;
}