#include <iostream>
#include <string>

//Ternario -> condición ? valor_si_verdadero : valor_si_falso;

//Ejercicio 1
void determinarEdad(int edad) { // Pasarla por valor pues solo se lee no se modifica la función
    std::string msj = (edad >= 18 ? "Mayor de edad\n" : "Menor de edad\n");
    std::cout << msj;
}

//Ejercicio 2
void determinarParImpar(int numero) {
    std::string mensaje = (numero % 2 == 0 ? "Es par\n" : "Es impar\n");
    std::cout << mensaje;
}

//Ejercicio 3
void determinarMayor(int a, int b, int c) {
    int mayor = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    std::cout << "El mayor es: " << mayor << '\n';
}

int main () {
    //Ejercicio 1
    int edad;
    std::cout << "Introduce tu edad: \n";
    std::cin >> edad;

    determinarEdad(edad);

    //Ejercicio 2
    int numero;
    std::cout << "Ingresa un número: \n";
    std::cin >> numero;

    determinarParImpar(numero);

    //Ejercicio 3
    int a, b, c;
    std::cout << "Ingresa los valores de a, b y c sucesivamente: \n";
    std::cin >> a >> b >> c;
    
    determinarMayor(a, b, c);

    return 0;
}