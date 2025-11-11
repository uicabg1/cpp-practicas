#include <iostream>

// This version of the restaurant contains the control flow statement "do while"
//while: primero evalúa la condición, y si es verdadera entra al ciclo.
//do...while: primero ejecuta el bloque de instrucciones y después revisa la condición.

int main() {

    int choice;
    int quantity = 0;
    int price = 0;
    int total = 0;

    std::string product;

    do{
    std::cout << "Welcome to Gadiel's Restaurant\n";
    std::cout << "----------------------\n";
    std::cout << "1. Pizza - $80\n";
    std::cout << "2. Burger - $60\n";
    std::cout << "3. Tacos - $40\n";
    std::cout << "4. Leave the restaruant\n";
    std::cout << "Please choose an option: ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            price = 80;
            product = "Pizza";
            break;

        case 2:
            price = 60;
            product = "Burger";
            break;

        case 3:
            price = 40;
            product = "Tacos";
            break;
        
        case 4:
            std::cout << "You leave the store";
            break;

        default:
            std::cout << "Invalid option\n";
            continue; //vuelve al menu
    }

    std::cout << "You ordered a " << product << '\n';
    std::cout << "How many " << product << "s do you want: ";
    std::cin >> quantity;

    total = price * quantity;

    std::cout << "You ordered " << quantity << " " << product << "(s)\n";
    std::cout << "Total: $" << total << '\n';
} while (choice != 4);

    return 0;
}
