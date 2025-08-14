#pragma once
#include <iostream>
#include <algorithm>
#include <stack>
#include <iterator>

template <typename T>
class MutantStack : public std::stack<T>
{
public:
	MutantStack<T>() {}
	~MutantStack<T>() {}
	MutantStack<T>(MutantStack const &copy) { *this = copy;}
	MutantStack<T> &operator=(MutantStack const &other)
	{
		if (this != other)
			std::stack<T>::operator=(other);
		return *this;
	}
	typedef typename std::stack<T>::container_type::iterator iterator;

	iterator begin() { return this->c.begin();}
	iterator end() {return this->c.end();}
};