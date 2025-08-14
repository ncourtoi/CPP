#include "Phonebook.hpp"

int main()
{
    Phonebook phone;
    
    std::string firstName;
    std::string lastName;
    std::string nickName;
    std::string phoneNumber;
    std::string secret;
    std::string index;
    std::string command;
    int valid = 1;

    while (1)
    {
        std::cout << "Enter command ADD, EXIT, SEARCH :";
        if (!std::getline(std::cin, command))
            break;
        if (command == "ADD")
        {
            while (valid)
            {
                std::cout << "Enter first name: ";
                if (!std::getline(std::cin, firstName))
                {
                    valid = 0;
                    break;
                }
                
                if (!firstName.empty())
                    break;
                else
                    std::cout << "Empty intput pls try again" << std::endl;
            }
            while (valid)
            {
                std::cout << "Enter last name: ";
                if (!std::getline(std::cin, lastName))
                {
                    valid = 0;
                    break;
                }
                
                if (!lastName.empty())
                    break;
                else
                    std::cout << "Empty intput pls try again" << std::endl;
            }
            while (valid)
            {
                std::cout << "Enter nickname: ";
                if (!std::getline(std::cin, nickName))
                {
                    valid = 0;
                    break;
                }
                
                if (!nickName.empty())
                    break;
                else
                    std::cout << "Empty intput pls try again" << std::endl;
            }
            while (valid)
            {
                std::cout << "Enter phone number: ";
                if (!std::getline(std::cin, phoneNumber))
                {
                    valid = 0;
                    break;
                }
                
                if (!phoneNumber.empty())
                    break;
                else
                    std::cout << "Empty intput pls try again" << std::endl;
            }
            while (valid)
            {
                std::cout << "Enter the secret: ";
                if (!std::getline(std::cin, secret))
                {
                    valid = 0;
                    break;
                }
                
                if (!secret.empty())
                    break;
                else
                    std::cout << "Empty intput pls try again" << std::endl;
            }
            phone.addContact(firstName, lastName, nickName, phoneNumber, secret);
        }
        else if (command == "SEARCH")
        {
            if (phone.displayAll())
                break;
        }
        else if (command == "EXIT")
            exit(0);
    }
    return 0;
}