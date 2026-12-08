#include <iostream>
#include "math_utils.h"
int main() {
    std::cout << "НОД(48, 18) = " << gcd(48, 18) << std::endl;
    std::cout << "НОК(4, 6) = "   << lcm(4, 6)   << std::endl;
    std::cout << "28 совершенное? " << (isPerfect(28) ? "Да" : "Нет") << std::endl;
    return 0;
}