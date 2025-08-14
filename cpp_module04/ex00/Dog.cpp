/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:10:41 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 10:20:30 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog :: Dog() : Animal()
{
    type = "Dog";
    std::cout << "\033[1;32m";
    std::cout << "Constructor from class Dog";
    std::cout << "\033[0m" << std::endl;
}

Dog::~Dog()
{
    std::cout << "\033[1;32m";
    std::cout << "Destructor from class Dog";
    std::cout << "\033[0m" << std::endl;
}

Dog::Dog(Dog &copy) : Animal(copy)
{
    type = copy.type;
    std::cout << "\033[1;32m";
    std::cout << "Copy Constructor from class Dog";
    std::cout << "\033[0m" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
    Animal::operator=(other);
    return *this;
}

void    Dog::makeSound() const
{
    std::cout << "\033[1;32m";
    std::cout << "Wouaf Wouaf";
    std::cout << "\033[0m" << std::endl;
}