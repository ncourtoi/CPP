#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.hpp"

class Phonebook
{
private:
    Contact arrContact[8];
    int size;
    int count;
    int full;
    std::string index;

public:
    Phonebook();
    void addContact(std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string secret);
    void indexContact(std::string Searchindex);
    int displayAll();
};

#endif