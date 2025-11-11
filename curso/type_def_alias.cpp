/*
typef = reserved keyword used to create an additional name (alias) for another data type
Now identifier for an existing type
Helps with readability ad reduces types 

*/

#include <iostream>
#include <vector>

//typedef std::vector<std::pair<std::string, int>>  pairlist_t;
//typedef std::string text_t;
//typedef int number_t;
using text_t = std::string;
using number_t = int;

int main () {

//    pairlist_t pairlist;
    text_t firstName = "Bro";
    std::cout << firstName << '\n';
    number_t age = 21;
    std::cout  << age;

    return 0;
}