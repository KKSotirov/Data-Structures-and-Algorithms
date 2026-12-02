#include <iostream>
#include <string>
#include <stack>
#include <stdexcept>

bool isNum(const char ch)
{
    return (ch >= '0') && (ch <= '9');
}

bool isOp(const char ch)
{
    return (ch == '+') || (ch == '-') || (ch == '*') || (ch == '/');
}

int calcPrio(const char op)
{
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;

    return 0;
}

void write(std::string &expr, const char ch)
{
    expr.push_back(ch);
    expr.push_back(' ');
}

void emitOp(std::stack<char> &ops, std::string &result)
{
    write(result, ops.top());
    ops.pop();
}

std::string shuntingYard(const std::string &expr)
{
    std::string result;
    std::stack<char> ops;

    for (auto it : expr)
    {

        // CASE 1: Operand ~~> write to string
        if (isNum(it))
            write(result, it);

        // CASE 2: Operator ~~> push to stack
        else if (isOp(it))
        {

            // If stack is NOT empty ~~> Compare Priorities
            // If prio of operator in stack is higher or equal(left-association) ~~> apply ops from tos
            while (!ops.empty() && calcPrio(ops.top()) >= calcPrio(it) && ops.top() != '(')
                emitOp(ops, result);

            // Else ~~> stack is empty or it has higher prio ~~> both mean we push it
            ops.push(it);
        }

        // CASE 3: Opening bracket ~~> push it and wait for the closing bracket
        else if (it == '(')
            ops.push(it);

        // CASE 4: Closing bracket ~~> Write everything until '(' is reached
        else if (it == ')')
        {
            while (!ops.empty() && ops.top() != '(')
            {
                emitOp(ops, result);
            }
            if (ops.empty())
                throw std::invalid_argument("Invalid expression!");

            ops.pop();
        }
    }

    // Flush all remaining ops from stack
    while (!ops.empty())
        emitOp(ops, result);

    return result;
}