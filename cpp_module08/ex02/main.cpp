#include "MutantStack.hpp"
#include <iostream>

int main()
{
	{
		MutantStack<int> mstack;
		mstack.push(5);
		mstack.push(15);
		std::cout << mstack.top() << std::endl;
		mstack.pop();
		std::cout << mstack.size() << std::endl;
		mstack.push(8);
		mstack.push(97);
		mstack.push(65);
		MutantStack<int>::iterator beg = mstack.begin();
		MutantStack<int>::iterator fin = mstack.end();
		++beg;
		--beg;
		std::cout << std::endl;
		while (beg != fin)
		{
			std::cout << *beg << std::endl;
			++beg;
		}

		std::cout << std::endl;
		std::stack<int> s(mstack);
		std::cout << s.top() << std::endl;
		std::cout << s.size() << std::endl;
	}

	{
		std::cout << std::endl;
		MutantStack<float> fl;

		fl.push(54.84);
		fl.push(8745.55);
		fl.push(522.94);
		fl.push(28.74);
		std::cout << *fl.begin() << std::endl;
		std::cout << *--fl.end() << std::endl;
	}
	return 0;
}
