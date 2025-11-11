#include <iostream>
#include <map>
#include <string>

/*
Ejercicio:
Crea un programa que guarde los nombres de alumnos y sus calificaciones
- Permite al usuario agregar alumnos.
- Mostrar el mapa completo ordenado por nombre.
- Buscar la calificación de un alumno ingresando su nombre.
Objetivo:
Aprender inserción, acceso, búsqueda y recorrido ordenado.
*/

int main() {
    std::map<std::string, float> calificaciones;
    int cantidad;

    std::cout << "¿Cuántos alumnos desea agregar?: ";
    std::cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        std::string nombre;
        float nota;

        std::cout << "Ingrese nombre del alumno #" << (i + 1) << ": ";
        std::cin >> nombre;
        std::cout << "Ingrese calificación de " << nombre << ": ";
        std::cin >> nota;

        calificaciones[nombre] = nota;
    }

    std::cout << "\n--- Lista de alumnos (ordenada por nombre) ---\n";
    for (const auto& par : calificaciones) {
        std::cout << par.first << ": " << par.second << '\n';
    }

    std::string nombreBuscar;
    std::cout << "\nIngrese el nombre del alumno a buscar: ";
    std::cin >> nombreBuscar;

    if (calificaciones.count(nombreBuscar))
        std::cout << nombreBuscar << " tiene calificación: " << calificaciones[nombreBuscar] << '\n';
    else
        std::cout << "Alumno no encontrado.\n";

    return 0;
}
