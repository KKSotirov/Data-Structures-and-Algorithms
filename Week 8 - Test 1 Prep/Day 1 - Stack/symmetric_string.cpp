#include <iostream>
#include <stack>
#include <cstring>

bool isOpening(const char ch)
{
    return ch >= 'A' && ch <= 'Z';
}

bool isClosing(const char ch)
{
    return ch >= 'a' && ch <= 'z';
}

bool match(const char left, const char right)
{
    return right - left == 'a' - 'A';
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
        if (isOpening(it))
            pars.push(it);

        // Closing
        else if (isClosing(it))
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
    std::string expression{"ABCabc"};
    std::cout << "Expression is valid : " << isValid(expression) << "\n";

    return 0;
}