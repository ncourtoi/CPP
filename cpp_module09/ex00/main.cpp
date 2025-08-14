#include "BitcoinExchange.hpp"


class ImpossibleToOpenFile : public std::exception
{
    const char *what() const throw() { return "Error: could not open file"; }
};

void readAndSaveInput(const char *filename, BitcoinExchange &btc)
{
	std::fstream file(filename);
	if (!file.is_open())
	  throw ImpossibleToOpenFile();
	std::string line;
	std::getline(file, line);
	while (std::getline(file, line))
	{
		if (line.length())
			btc.splitline(line);
	}
	file.close();
}
int main(int argc, char *argv[]) 
{
    try 
    {
        if (argc != 2)
          throw ImpossibleToOpenFile();
        else 
        {
          BitcoinExchange btc;
          readAndSaveInput(argv[1], btc);
          btc.displayConversions();
        }
    }
    catch (const std::exception &e) {
      std::cerr << e.what() << std::endl;
    }
    return 0;
}

