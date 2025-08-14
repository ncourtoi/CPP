#pragma once
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <exception>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <map>

typedef struct Data
{
	std::string date;
	unsigned int timestamp;
	float price;
	float nearestPrice;
	bool	Isvalid;

	Data(): date(""), timestamp(0), price(0), nearestPrice(0), Isvalid(false) {}
} t_data;


class BitcoinExchange
{
private:
	std::vector< t_data> _data;
public:
	BitcoinExchange();
	~BitcoinExchange();
	BitcoinExchange(BitcoinExchange const &cp);
	BitcoinExchange &operator=(BitcoinExchange const &rhs);
	void splitline(std::string &line);
	void add(std::string &line);
	bool isValidDate(const std::string& date) const;
	unsigned int toTimestamp(std::string date)const;
	void displayConversions();
	void checkConversions(t_data &data);
	float getNearestPrice(t_data &data);
	void saveNearestPrice();
};

class Btcdidnotexist : public std::exception
{
public:
	const char *what() const throw() { return "Error: at that time, btc did not exist => "; }
};
class InvalidFormat : public std::exception
{
public:
    const char *what() const throw() { return "Error: bad input => "; }
};

class NotPosNumber : public std::exception
{
public:
    const char *what() const throw() { return "Error: not a positive number."; }
};

class ValuetooHigh : public std::exception
{
public:
    const char *what() const throw() { return "Error: too large number."; }
};