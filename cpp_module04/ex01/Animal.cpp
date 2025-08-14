/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:13 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:18:06 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal :: Animal()
{
    type = "Animal";
    std::cout << "\033[0;33m";
	std::cout << "Constructor from class Animal";
	std::cout << "\033[0m" << std::endl;
    
}

Animal::~Animal()
{
    std::cout << "\033[0;33m";
    std::cout << "Destructor from class Animal";
    std::cout << "\033[0m" << std::endl;
}

Animal::Animal(Animal const &copy)
{
    type = copy.type;
    std::cout << "\033[0;33m";
    std::cout << "Copy Constructor from class Animal";
    std::cout << "\033[0m" << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
    type = other.type;
    std::cout << "\033[0;33m";
    std::cout << "operator= from Animal";
    std::cout << "\033[0m" << std::endl;
    return *this;
}

void    Animal::makeSound() const
{
    std::cout << "\033[0;33m";
    std::cout << "Makes no sound";
    std::cout << "\033[0m" << std::endl;
}

std::string const &Animal::getType() const
{
    std::cout << "\033[0;33m";
    std::cout << "getType from animal ";
    std::cout << "\033[0m";
    return type;
}