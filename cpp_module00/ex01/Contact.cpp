#include "Contact.hpp"

void Contact::setContact(std::string index, std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string secret)
{
    this-> index = index;
    this-> firstName = firstName;
    this-> lastName = lastName;
    this-> nickName = nickName;
    this-> phoneNumber = phoneNumber;
    this-> secret = secret;
}

void Contact::Header()
{
    std::cout << "|  Index   |First name| Last name| Nick name|" << std::endl;
    std::cout << "---------------------------------------------" << std::endl;
}

int Contact::printInfo(std::string string)
{
    if (string.length() == 10)
    {
        std::cout << "|" << string;
        return 1;
    }

    else if(string.length() > 10)
    {
        std::cout << "|" << string.substr(0, 9) << ".";
        return 2;
    }
    return 0;
}

void Contact::displayInfo()
{
    std::cout << "|" << std::setw(10) << index;
    if (printInfo(firstName) == 0)
        std::cout << "|" << std::setw(10) << firstName;
    if (printInfo(lastName) == 0)
        std::cout << "|" << std::setw(10) << lastName;
    if (printInfo(nickName) == 0)
        std::cout << "|" << std::setw(10) << nickName;
    std::cout << "|" << std::endl;
}

void Contact::displaySearchIndex()
{
    std::cout << "Index :" << index << std::endl;
    std::cout << "First Name :" << firstName << std::endl;
    std::cout << "Last Name :" << lastName << std::endl;
    std::cout << "Nick Name :" << nickName << std::endl;
    std::cout << "Secret :" << secret << std::endl;
    std::cout << "Phone Number :" << phoneNumber << std::endl;
}