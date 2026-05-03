#include <iostream>
#include "calculator.h"
#include "utils.h"

int main() {
    Calculator calc;

    std::cout << "Add: "            << calc.add(10, 5)      << std::endl;
    std::cout << "Subtraction: "    << calc.subtract(10, 5) << std::endl;
    std::cout << "Multiplication: " << calc.multiply(10, 5) << std::endl;

    printWelcome();
    return 0;
}