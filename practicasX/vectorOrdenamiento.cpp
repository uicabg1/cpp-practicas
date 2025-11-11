#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main () {

    int n;
    cin >> n;
    vector<int> lista;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        lista.push_back(x);
    }

    //Bubble sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (lista[j] > lista[j+1]) {
                swap(lista[j], lista[j+1]);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << lista[i] << " " << '\n';
    }
    cout << '\n';

    return 0;
}