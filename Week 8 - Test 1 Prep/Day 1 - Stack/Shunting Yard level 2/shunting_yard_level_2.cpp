#include <iostream>
#include <string>
#include <stack>
#include <stdexcept>
#include "eval_RPN_hard.hpp"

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

std::string advancedShuntingYard(const std::string &expr)
{
    std::string result;
    std::stack<char> ops;

    unsigned i = 0;
    while (i < expr.size())
    {

        // CASE 1: Operand ~~> write to string
        if (isDigit(expr[i]))
        {
            while (i < expr.size() && isDigit(expr[i]))
            {
                result.push_back(expr[i]);
                i++;
            }
            result.push_back(' ');
            continue;
        }

        // CASE 2: Operator ~~> push to stack
        else if (isOp(expr[i]))
        {

            // If stack is NOT empty ~~> Compare Priorities
            // If prio of operator in stack is higher or equal(left-association) ~~> apply ops from tos
            while (!ops.empty() && calcPrio(ops.top()) >= calcPrio(expr[i]) && ops.top() != '(')
                emitOp(ops, result);

            // Else ~~> stack is empty or it has higher prio ~~> both mean we push it
            ops.push(expr[i]);
        }

        // CASE 3: Opening bracket ~~> push it and wait for the closing bracket
        else if (expr[i] == '(')
            ops.push(expr[i]);

        // CASE 4: Closing bracket ~~> Write everything until '(' is reached
        else if (expr[i] == ')')
        {
            while (!ops.empty())
            {
                if (ops.top() == '(')
                    throw std::invalid_argument("Unclosed bracket!");

                emitOp(ops, result);
            }

            if (ops.empty())
                throw std::invalid_argument("Invalid expression!");

            ops.pop();
        }

        // CASE 5: Check for invalid characters
        else if (!isWhitespace(expr[i]))
            throw std::invalid_argument("Invalid symbol!");

        i++;
    }

    // Flush all remaining ops from stack
    while (!ops.empty())
        emitOp(ops, result);

    return result;
}

int getFinalResult(const std::string &expr)
{
    return evaluateHardRPN(advancedShuntingYard(expr));
}