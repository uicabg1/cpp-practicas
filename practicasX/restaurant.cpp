#include <iostream>

// This program displays a restaurant menu
int main() {

    int choice;
    int quantity;
    int price = 0;
    int total = 0;

    std::cout << "Welcome to Gadiel's Restaurant" << '\n';
    std::cout << "----------------------" << '\n';
    std::cout << "1. Pizza - $80" << '\n';
    std::cout << "2. Burger - $60" << '\n';
    std::cout << "3. Tacos - $40" << '\n';
    std::cout << "Please choose an option: ";
    std::cin >> choice;

    if (choice == 1) {
        price = 80;

        std::cout << "You ordered a Pizza\n";
        std::cout << "How many Pizza do you want? \n";
        std::cin >> quantity;
        std::cout << "You ordered " << quantity << " Pizza\n";
        total = price * quantity;
        std::cout << "Total: "<< total << '$\n';
    }
    
    else if (choice == 2) {
        price = 60;

        std::cout << "You ordered a Burger\n";
        std::cout << "How many Burgers do you want? \n";
        std::cin >> quantity;
        std::cout << "You ordered " << quantity << " Burgers\n";
        total = price * quantity;
        std::cout << "Total: "<< total << '$\n';
    }

    else if (choice == 3) {
        price =40;

        std::cout << "You ordered Tacos\n";
        std::cout << "How many Tacos do you want? \n";
        std::cin >> quantity;
        std::cout << "You ordered " << quantity << " Tacos\n";
        total = price * quantity;
        std::cout << "Total: "<< total << '$\n';
    }

    else {
        std::cout << "Invalid option\n";
    }
    
    return 0;
}