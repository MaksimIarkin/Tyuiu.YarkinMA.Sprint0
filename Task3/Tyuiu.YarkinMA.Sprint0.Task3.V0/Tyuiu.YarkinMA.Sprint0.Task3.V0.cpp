#include "Task3Lib.h"

#include <iostream>
#include <string>

int main()
{
    std::string fullName;
    int age = 0;

    std::cout << "Enter full name: ";
    std::getline(std::cin, fullName);
    std::cout << "Enter age: ";
    if (!(std::cin >> age))
    {
        std::cerr << "Age must be a number.\n";
        return 1;
    }

    std::cout << BuildUserGreeting(fullName, age) << '\n';
    return 0;
}
