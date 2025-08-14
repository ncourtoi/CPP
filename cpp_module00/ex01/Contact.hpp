#ifndef CONTACT_H
#define CONTACT_H

#include <iomanip>
#include <iostream>
#include <string>
#include <sstream>
#include <cstdlib>

class Contact
{
private:
    std::string index;
    std::string firstName;
    std::string lastName;
    std::string nickName;
    std::string phoneNumber;
    std::string secret;
public:
    void setContact(std::string index, std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string secret);
    void Header();
    int printInfo(std::string string);
    void displayInfo();
    void displaySearchIndex();
};


#endif