#include <iostream>
using namespace std;

//Nivel 2.6.1: Devuelve el valor incrementado
int aumento(int &x) {
    x++;
    return x;
}
//Nivel 2.6.2: Void, solo modifica la variable por referencia
void aumentoDos(int &x) {
    x++;
}

//Nivel 2.7
void swap(int &i, int &j) {
    int temp = i;
    i = j;
    j = temp;
}

//Nivel 2.8
void tablaDelDiez(int k) {
    cout << "10 x " << k << " = " << 10 * k << '\n';
}

//Nivel 2.9
int mayor(int num1, int num2) {
    if (num1 > num2) 
        return num1;
    else
        return num2;
}

//Nivel 2.10
void cero(int *p) {
    *p = 0;
}

int main() {
    
    //--- 2.6.1 ---
    int x1 = 0;
    cin >> x1;
    int y = aumento(x1);
    cout << y << '\n';

    //--- 2.6.2 ---
    int x2 = 0;
    cin >> x2;
    aumentoDos(x2);
    cout << x2 << '\n';

    //--- 2.7 ---
    int i = 0, j = 0;

    cout << "Ingrese dos números:\n"; // Entrada de los valores
    cin >> i >> j;

    cout << "Antes del swap:\n";
    cout << "x = " << i << ", y = " << j << '\n'; // Mostrar valores originales

    swap(i, j); // Intercambiar valores usando la función swap

    cout << "Después del swap:\n"; // Mostrar valores después del swap
    cout << "x = " << i << ", y = " << j << '\n';

    //--- 2.8 ---
    int k = 0;
    cin >> k;
    tablaDelDiez(k);
    
    //--- 2.9 ---
    int num1 = 0, num2 = 0;
    cin >> num1 >> num2;
    int m = mayor(num1, num2);
    cout << "El mayor es: " << m << '\n';

    //--- 2.10 ---
    int choose = 0;
    cin >> choose;
    cero(&choose);
    cout << choose << '\n';

    
}