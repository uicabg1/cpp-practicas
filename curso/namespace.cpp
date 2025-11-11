#include <iostream>
/*
Namespace = Provides a solution for preventing name conflicts in large projects.
            Each entity needs unique name. A namespace allows for identically named
            entities as long as the names are different.
*/
/*
namespace first{
int x = 1;
}

namespace second{
    int x = 2;
}
*/
/*
int main() {

    int x = 0;

    std::cout << x << '\n';
    std::cout << first::x << '\n';
    std::cout << second::x << '\n';

    return 0;
}
*/
/*
int main() {
    using namespace second;

    std::cout << x; // x will be 2
    std::cout << first::x; // x will be 1

    return 0;
}
*/

int main() {
    using namespace std; //Allows using cout,cin,string,etc.without writing std:: before

    string name = "Bro";

    cout << "Hello " << name;

    return 0;
}