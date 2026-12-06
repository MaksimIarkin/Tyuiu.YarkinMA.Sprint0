#include "Task3Lib.h"

#include <string>

std::string BuildUserGreeting(const std::string& fullName, int age)
{
    return "Hello, World!\nName: " + fullName + "\nAge: " + std::to_string(age);
}
