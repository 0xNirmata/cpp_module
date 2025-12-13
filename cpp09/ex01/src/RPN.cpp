#include "RPN.hpp"
#include <sstream>
#include <iostream>

bool RPN::isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

int RPN::applyOp(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0)
                throw std::runtime_error("division by zero");
            return a / b;
    }
    throw std::runtime_error("invalid operator");
}

int RPN::evaluate(const std::string &expr) {
    std::stack<int> stk;
    std::stringstream ss(expr);
    std::string token;

    while (ss >> token) {
        // Le token doit etre EXACTEMENT 1 caractere s'il est un operateur
        if (token.size() == 1 && isOperator(token[0])) {

            if (stk.size() < 2)
                throw std::runtime_error("not enough operands");

            int b = stk.top(); stk.pop();
            int a = stk.top(); stk.pop();

            int result = applyOp(a, b, token[0]);
            stk.push(result);
        }
        else {
            // ca doit etre un digit (0-9 seulement pour le sujet)
            if (token.size() != 1 || !isdigit(token[0]))
                throw std::runtime_error("invalid token");

            int value = token[0] - '0';
            stk.push(value);
        }
    }

    if (stk.size() != 1)
        throw std::runtime_error("invalid expression");

    return stk.top();
}
