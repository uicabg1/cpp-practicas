#include <iostream>
#include <cmath>
using namespace std;

void primo() {
    cout << "El número es primo\n";
}
void noprimo() {
    cout << "El número no es primo\n";
}

int main() {
    int n = 0;
    cin >> n;

    if (n <= 1) {
        noprimo();
    } else if (n == 2 || n == 3) {
        primo();
    } else {
        bool esPrimo = true;
        for (int i = 2; i <= sqrt(n); i++) {
            if (n % i == 0) {
                esPrimo = false;
                break;
            }
        }
        if (esPrimo)
            primo();
        else
            noprimo();
    }

    return 0;
}