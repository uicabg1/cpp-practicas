#include <iostream>
#include <map>
#include <string>
#include <sstream>
#include <algorithm>

//Dado un texto, cuenta cuántas veces aparece cada palabra usando

std::string toMinusculas(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
                   [](unsigned char c){ return std::tolower(c); });
    return s;
}

int main () {
    std::string texto = "Hola mundo hola Cpp hola mundo";
    std::map<std::string, int> contador;
    std::string palabra;
    
    std::stringstream ss(texto);

    while (ss >> palabra) {
        palabra = toMinusculas(palabra);
        contador[palabra]++;
    }

    for (auto const& par : contador) {
        std::cout << par.first << ": " << par.second << std::endl;
    }
    return 0;
}