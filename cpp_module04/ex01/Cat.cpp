/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:24 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:17:16 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat :: Cat() : Animal(), animalBrain(0)
{
    type = "Cat";
    animalBrain = new Brain;
    std::cout << "\033[1;31m";
    std::cout << "Constructor from class Cat";
    std::cout << "\033[0m" << std::endl;
}

Cat::~Cat()
{
    delete animalBrain;
    std::cout << "\033[1;31m";
    std::cout << "Destructor from class Cat";
    std::cout << "\033[0m" << std::endl;
}

Cat::Cat(Cat const &copy) : Animal(copy) , animalBrain(0)
{
    std::cout << "\033[1;31m";
    std::cout << "Copy Constructor from class Cat";
    std::cout << "\033[0m" << std::endl;
    animalBrain = new Brain(*(copy.animalBrain));
}

Cat& Cat::operator=(const Cat& other)
{
    Animal::operator=(other);
    if (this != &other)
	{
		delete this->animalBrain;
		this->animalBrain = new Brain(*(other.animalBrain));
	}
    return *this;
}

void    Cat::makeSound() const
{
    std::cout << "\033[1;31m";
    std::cout << "Miaou Miaou";
    std::cout << "\033[0m" << std::endl;
}