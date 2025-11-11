#include <iostream>

// This version of the restaurant contains the data structure "switch"

int main() {

    int choice;
    int quantity = 0;
    int price = 0;
    int total = 0;
    std::string product;

    std::cout << "Welcome to Gadiel's Restaurant\n";
    std::cout << "----------------------\n";
    std::cout << "1. Pizza - $80\n";
    std::cout << "2. Burger - $60\n";
    std::cout << "3. Tacos - $40\n";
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

        default:
            std::cout << "Invalid option\n";
            return 0; // salimos si la opción no existe
    }

    std::cout << "You ordered a " << product << '\n';
    std::cout << "How many " << product << "s do you want: ";
    std::cin >> quantity;

    total = price * quantity;

    std::cout << "You ordered " << quantity << " " << product << "(s)\n";
    std::cout << "Total: $" << total << '\n';

    return 0;
}
