#include <iostream>

int main()
{
    // The last two digits of 26-00-06563 give 63 % 5 == variant 3.
    // Variant 3 uses the fourth expression in the assignment table.
    const int result = 2 * 3 + 7 * 4;
    std::cout << "Result: " << result << '\n';
    return 0;
}
