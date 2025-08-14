/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:29 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:18:18 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog :: Dog() : Animal(), animalBrain(0)
{
    type = "Dog";
    animalBrain = new Brain;
    std::cout << "\033[1;32m";
    std::cout << "Constructor from class Dog";
    std::cout << "\033[0m" << std::endl;
}

Dog::~Dog()
{
    delete animalBrain;
    std::cout << "\033[1;32m";
    std::cout << "Destructor from class Dog";
    std::cout << "\033[0m" << std::endl;
}

Dog::Dog(Dog const &copy) : Animal(copy), animalBrain(0)
{
    std::cout << "\033[1;32m";
    std::cout << "Copy Constructor from class Dog";
    std::cout << "\033[0m" << std::endl;
    animalBrain = new Brain(*(copy.animalBrain));
}

Dog& Dog::operator=(const Dog& other)
{
    Animal::operator=(other);
    if (this != &other)
	{
		delete this->animalBrain;
		this->animalBrain = new Brain(*(other.animalBrain));
	}
    return *this;
}

void    Dog::makeSound() const
{
    std::cout << "\033[1;32m";
    std::cout << "Wouaf Wouaf";
    std::cout << "\033[0m" << std::endl;
}