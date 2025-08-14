#include "RPN.hpp"

RPN::RPN() {}

RPN::~RPN() {}

void RPN::split(const std::string &str)
{
	std::istringstream iss(str);
	std::string token;
	int index = 0;
	while (iss >> token)
	{
		tokens[index++] = token;
	}
}

void RPN::evalRPN(const std::map<int, std::string> &tokens)
{
    for (std::map<int, std::string>::const_iterator it = tokens.begin(); 
         it != tokens.end(); ++it)
    {
        const std::string &token = it->second;

        if (isdigit(token[0]) || (token.size() > 1 && token[0] == '-'))
        {
            numbers.push(atof(token.c_str()));
        }
        else
        {
            if (numbers.size() < 2)
                throw Error();

            double b = numbers.top(); numbers.pop();
            double a = numbers.top(); numbers.pop();

            if (token == "+")
                numbers.push(a + b);
            else if (token == "-")
                numbers.push(a - b);
            else if (token == "*"){
                numbers.push(a * b);}
            else if (token == "/")
            {
                if (b == 0)
                    throw Error();
                numbers.push(a / b);
            }
            else
                throw Error();
        }
    }
    if ((int)numbers.size() != 1)
        throw Error();
    std::cout << numbers.top() << std::endl;
}