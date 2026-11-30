#include <iostream>
#include <stack>
#include <string>
#include <stdexcept>

bool isDigit(const char ch)
{
    return ch >= '0' && ch <= '9';
}

bool isOp(const char ch)
{
    return (ch == '+') || (ch == '-') || (ch == '*') || (ch == '/');
}

double eval(const int right, const int left, const char op)
{
    switch (op)
    {
    case '+':
        return right + left;

    case '-':
        return left - right;
    case '*':
        return right * left;
    case '/':
        return left / right;
    default:
        return right;
    }
}

int evaluateRPN(const std::string &expression)
{
    std::stack<int> vals;

    for (auto it : expression)
    {
        if (isDigit(it))
            vals.push(it - '0');

        else if (isOp(it) && vals.size() >= 2)
        {
            // We check if we have 2 operands, else -> invalid RPN
            int right = vals.top();
            vals.pop();
            int left = vals.top();
            vals.pop();
            int result = eval(right, left, it);
            vals.push(result);
        }
        else
            throw;
    }

    if (vals.size() != 1)
        throw std::invalid_argument("Invalid RPN expression!");

    return vals.top();
}

int main()
{
    std::string expression{"23+4*"};
    std::cout << "Evaluation = " << evaluateRPN(expression) << "\n";

    return 0;
}