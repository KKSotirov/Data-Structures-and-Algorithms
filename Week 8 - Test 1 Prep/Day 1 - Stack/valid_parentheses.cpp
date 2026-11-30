#include <iostream>
#include <stack>
#include <cstring>

bool isOpeningParentheses(const char ch)
{
    return (ch == '(') || (ch == '[') || (ch == '{');
}

bool isClosingParentheses(const char ch)
{
    return (ch == ')') || (ch == ']') || (ch == '}');
}

bool match(const char left, const char right)
{
    return (left == '(' && right == ')') ||
           (left == '[' && right == ']') ||
           (left == '{' && right == '}');
}

bool solve(const char ch, std::stack<char> &pars)
{

    if (pars.empty() || !match(pars.top(), ch))
        return false;

    pars.pop();
    return true;
}

bool isValid(const std::string &expression)
{
    std::stack<char> pars;
    for (auto it : expression)
    {
        // Opening
        if (isOpeningParentheses(it))
            pars.push(it);

        // Closing
        else if (isClosingParentheses(it))
        {
            if (!solve(it, pars))
                return false;
        }

        else
            return false;
    }

    return pars.empty();
}

int main()
{
    std::string expression{"([{}])"};
    std::cout << "Expression is valid : " << isValid(expression) << "\n";

    return 0;
}