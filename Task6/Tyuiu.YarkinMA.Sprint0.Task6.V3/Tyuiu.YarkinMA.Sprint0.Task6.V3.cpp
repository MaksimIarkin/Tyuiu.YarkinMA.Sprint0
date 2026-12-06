#include "Task6Lib.h"

#include <iostream>

int main()
{
    double x = 0.0;
    double y = 0.0;

    std::cout << "Введите x: ";
    if (!(std::cin >> x))
    {
        std::cerr << "Некорректное значение x.\n";
        return 1;
    }

    std::cout << "Введите y: ";
    if (!(std::cin >> y))
    {
        std::cerr << "Некорректное значение y.\n";
        return 1;
    }

    std::cout << "Результат: " << CalculateExpression(x, y) << '\n';
    return 0;
}
