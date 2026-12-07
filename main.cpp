#include <iostream>
#include <string>
#include "Calculator.h"

int main() {
    std::string expr1 = "1 2 +";
    std::string expr2 = "1 2 3 * +";
    std::string expr3 = "2 3 + 3 1 - *";
    std::string expr4 = "8 2 5 * + 1 3 2 * + 4 - /";

    std::cout << expr1 << " = " << evaluateRPN(expr1) << std::endl;
    std::cout << expr2 << " = " << evaluateRPN(expr2) << std::endl;
    std::cout << expr3 << " = " << evaluateRPN(expr3) << std::endl;
    std::cout << expr4 << " = " << evaluateRPN(expr4) << std::endl;

    return 0;
}
