#include "Phonebook.hpp"

Phonebook::Phonebook()
{
    size = 0;
    count = 0;
    full = 0;
};

void Phonebook::addContact(std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string secret)
{
    if (count == 8)
        count = 0;
    if (count < 8)
    {
        std::stringstream ss;
        ss << count;
        std::string str = ss.str();
        arrContact[count].setContact(str, firstName, lastName, nickName, phoneNumber, secret);
    }
        
    count++;
    full = 1;
    size++;
    if (size > 8)
        size = 8;
}

void Phonebook::indexContact(std::string Searchindex)
{
    int index = atoi(Searchindex.c_str());
    arrContact[index].displaySearchIndex();
}

int Phonebook::displayAll()
{
    if (full)
    {
        int i = 0;
        arrContact[i].Header();
        while (i < size)
        {
            arrContact[i].displayInfo();
            i++;
        }
        while (1)
        {
            std::cout << "Enter the index you research: ";
            if (std::getline(std::cin, index) && !index.empty())
            {
                //char str = index.back();
                int nbr = atoi(index.c_str());
                if (index.length() == 1 && nbr < size)
                {
                    indexContact(index);
                    break;
                }
                else
                    std::cout << "Index doesn't exist" << std::endl;                
            }
            else
                std::cout << "Please enter an index" << std::endl;
        }
    }
    return 0;
}