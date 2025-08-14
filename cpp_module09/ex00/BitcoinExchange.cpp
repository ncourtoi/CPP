#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::~BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(BitcoinExchange const &cp) { *this = cp; }

BitcoinExchange &BitcoinExchange::operator=(BitcoinExchange const &rhs) {
  if (this != &rhs)
    this->_data = rhs._data;
  return *this;
}

bool BitcoinExchange::isValidDate(const std::string& date) const {
    if (date.length() != 10 || date[4] != '-' || date[7] != '-') {
        return false;
    }
    
    int year = std::atoi(date.substr(0, 4).c_str());
    int month = std::atoi(date.substr(5, 2).c_str());
    int day = std::atoi(date.substr(8, 2).c_str());

    if (month < 1 || month > 12) return false;

    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))) {
        daysInMonth[1] = 29;
    }

    return (day >= 1 && day <= daysInMonth[month - 1]);
}

unsigned int BitcoinExchange::toTimestamp(std::string date) const {
    if (!isValidDate(date)) {
        return 0;
    }
    
    struct tm timeinfo;
    memset(&timeinfo, 0, sizeof(tm));
    strptime(date.c_str(), "%Y-%m-%d", &timeinfo);
    time_t ts = mktime(&timeinfo);
    return ts;
}

void BitcoinExchange::splitline(std::string &line)
{
	t_data data;
	std::istringstream ss(line);
    std::string date, valueStr;

    if (std::getline(ss, date, '|') && std::getline(ss, valueStr)) 
	{
        date.erase(0, date.find_first_not_of(" \t"));
        date.erase(date.find_last_not_of(" \t") + 1);
        valueStr.erase(0, valueStr.find_first_not_of(" \t"));
        valueStr.erase(valueStr.find_last_not_of(" \t") + 1);
	}
	float value = static_cast<float>(atof(valueStr.c_str()));
	if (toTimestamp(date) != 0)
	{
		data.Isvalid = true;
	}
	data.date = date;
	data.price = value;
	data.timestamp = toTimestamp(data.date);
	this->_data.push_back(data);
}

void BitcoinExchange::checkConversions(t_data &data)
{
	if (!data.Isvalid)
		throw InvalidFormat();
	else if (data.price < 0)
		throw NotPosNumber();
	else if (data.price >= 1000)
		throw ValuetooHigh();
	else if (data.nearestPrice < 0)
		throw Btcdidnotexist();
	else
		std::cout << data.date << " => " << data.price << " = " << data.nearestPrice * data.price << std::endl;
}

void BitcoinExchange::displayConversions()
{
	saveNearestPrice();
	std::vector<t_data>::const_iterator it;
	for (it = this->_data.begin(); it != this->_data.end(); it++) {
    	t_data line = *it;
		try{
		checkConversions(line);
		} catch (const InvalidFormat &e){
			std::cerr << e.what() << line.date << std::endl;
		} catch (const Btcdidnotexist &e){
			std::cerr << e.what() << line.date << std::endl;
		} catch (std::exception &e){
			std::cerr << e.what() << std::endl;
		}
	}
}
float BitcoinExchange::getNearestPrice(t_data &data) 
{
	std::fstream db("./data.csv");
	t_data target;
	target.nearestPrice = -1;
	if (db.is_open())
	{
		std::string line;
		std::getline(db, line);
		while (std::getline(db, line))
		{
			int pos = 0;
			pos = line.find(",");
			std::string date = line.substr(0, pos);
			float tm = toTimestamp(date);
			if (tm > data.timestamp)
				break;
			if (!target.Isvalid || data.timestamp - tm < data.timestamp - target.timestamp)
			{
				target.Isvalid = true;
				target.timestamp = tm;
				target.date = date;
				target.nearestPrice = static_cast<float>(atof(line.substr(pos + 1).c_str()));
			} 
		}
	}
	db.close();
	return target.nearestPrice;
}

void BitcoinExchange::saveNearestPrice() {
  std::vector<std::pair<unsigned int, float> > alreadyFound;
  std::vector<t_data>::iterator it;
  
  for (it = this->_data.begin(); it != this->_data.end(); it++) {
    t_data &d = *it;
    
    bool found = false;
    for (std::vector<std::pair<unsigned int, float> >::iterator vecIt = alreadyFound.begin(); vecIt != alreadyFound.end(); ++vecIt) {
      if (vecIt->first == d.timestamp) {
        d.nearestPrice = vecIt->second;
        found = true;
        break;
      }
    }

    if (!found && d.Isvalid && d.price >= 0 && d.price < 1000) {
      float np = this->getNearestPrice(d);
      d.nearestPrice = np;
      alreadyFound.push_back(std::make_pair(d.timestamp, np)); // Ajouter la paire (timestamp, prix)
    }
  }
}
