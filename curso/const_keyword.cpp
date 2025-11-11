#include <iostream>
//The const keyword specifies that a variable's value is constant
//tells the compiler to prevent anything from modifying it
// (read-only)

int main() {

    const double PI = 3.14159;
    const int LIGHT_SPEED = 299792458;
    const int WIDTH = 1920;
    const int HEIGHT = 1080;
    
    double radius = 10;
    double circunference = 2 * PI * radius;

    std::cout << circunference << "cm";

    return 0;
}