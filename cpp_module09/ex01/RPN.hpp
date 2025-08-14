#pragma once
#include <iostream>
#include <stack>
#include <sstream>
#include <stdexcept>
#include <cstdlib>
#include <map>

class RPN
{
private:
	std::stack <double> numbers;
	std::map<int, std::string> tokens;
public:
	RPN();
	~RPN();
	std::map<int, std::string> &getTokens() { return tokens; }
	void split(const std::string &s); 
	void evalRPN(const std::map<int, std::string> &tokens);
};

class Error : public std::exception
{
    const char *what() const throw() { return "Error"; }
};