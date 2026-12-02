
#include <iostream>
#include <stack>
#include <string>
#include <stdexcept>

bool isDigit(char ch)
{
    return ch >= '0' && ch <= '9';
}

bool isOp(char ch)
{
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

bool isWhitespace(char ch)
{
    return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
}

int toDigit(char ch)
{
    return ch - '0';
}

bool isNumberStart(const std::string &str, unsigned i)
{
    if (i >= str.size())
        return false;

    if (isDigit(str[i]))
        return true;

    return (str[i] == '-' || str[i] == '+') && (i + 1 < str.size()) && isDigit(str[i + 1]);
}

int readNumber(const std::string &str, unsigned &i)
{
    int sign = 1;

    if (str[i] == '-' || str[i] == '+')
    {
        sign = (str[i] == '-') ? -1 : 1;
        i++;
    }

    int number = 0;

    while (i < str.size() && isDigit(str[i]))
    {
        number = number * 10 + sign * toDigit(str[i]);
        i++;
    }

    return number;
}

int eval(int left, int right, char op)
{
    switch (op)
    {
    case '+':
        return left + right;

    case '-':
        return left - right;

    case '*':
        return left * right;

    case '/':
        if (right == 0)
            throw std::invalid_argument("Division by zero!");

        return left / right;

    default:
        throw std::invalid_argument("Unknown operator!");
    }
}

void applyOperator(std::stack<int> &vals, char op)
{
    if (vals.size() < 2)
        throw std::invalid_argument("Missing operands!");

    int right = vals.top();
    vals.pop();

    int left = vals.top();
    vals.pop();

    vals.push(eval(left, right, op));
}

int evaluateHardRPN(const std::string &expression)
{
    std::stack<int> vals;
    unsigned i = 0;

    while (i < expression.size())
    {

        // Whitespace
        if (isWhitespace(expression[i]))
        {
            i++;
            continue;
        }

        // Number (series of digits and possibly a sign - infront)
        if (isNumberStart(expression, i))
            vals.push(readNumber(expression, i));

        // isOp() ? apply : invalid // no valid symbol left ~~> invalid symbol
        else if (isOp(expression[i]))
            applyOperator(vals, expression[i++]);

        // Invalid symbol
        else
            throw std::invalid_argument("Invalid symbol!");
    }

    if (vals.size() != 1)
        throw std::invalid_argument("Invalid RPN expression!");

    return vals.top();
}

int main()
{
    std::string expression1{"73 10 * 73 /"};
    std::cout << "Evaluation 1 = " << evaluateHardRPN(expression1) << "\n";

    std::string expression2{"-12 3 *"};
    std::cout << "Evaluation 2 = " << evaluateHardRPN(expression2) << "\n";

    std::string expression3{"5 2 / 4 *"};
    std::cout << "Evaluation 3 = " << evaluateHardRPN(expression3) << "\n";

    return 0;
}