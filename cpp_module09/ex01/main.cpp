#include "RPN.hpp"

int main (int ac, char **av)
{
	if  (ac == 2)
	{
		try
		{
			RPN operate;
			operate.split(av[1]);
			operate.evalRPN(operate.getTokens());
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}
	}
}