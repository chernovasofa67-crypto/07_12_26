//
// Created by Евгения on 07.12.2026.
//

#include "Calculator.h"
#include "MyStack.h"
#include <sstream>

int evaluateRPN(const std::string& expression) {
    MyStack<int> stack;
    std::stringstream ss(expression);
    std::string token;

    while (ss >> token) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            int right = stack.top();
            stack.pop();
            int left = stack.top();
            stack.pop();

            int result = 0;
            if (token == "+") {
                result = left + right;
            } else if (token == "-") {
                result = left - right;
            } else if (token == "*") {
                result = left * right;
            } else if (token == "/") {
                result = left / right;
            }

            stack.push(result);
        } else {
            int number = std::stoi(token);
            stack.push(number);
        }
    }

    return stack.top();
}
