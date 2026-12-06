#include "Task5Lib.h"

#include <iomanip>
#include <iostream>

int main()
{
    double ivanCandyPrice = 0.0;
    double sisterCandyPrice = 0.0;
    double cookiePrice = 0.0;

    std::cout << "Цена конфет (Иван) (руб.) -> ";
    if (!(std::cin >> ivanCandyPrice))
    {
        std::cerr << "Некорректная цена.\n";
        return 1;
    }

    std::cout << "Цена конфет (сестра) (руб.) -> ";
    if (!(std::cin >> sisterCandyPrice))
    {
        std::cerr << "Некорректная цена.\n";
        return 1;
    }

    std::cout << "Цена печенья (руб.) -> ";
    if (!(std::cin >> cookiePrice))
    {
        std::cerr << "Некорректная цена.\n";
        return 1;
    }

    const double total = CalculatePurchaseTotal(ivanCandyPrice, sisterCandyPrice, cookiePrice);
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Стоимость покупки: " << total << " руб.\n";
    return 0;
}
