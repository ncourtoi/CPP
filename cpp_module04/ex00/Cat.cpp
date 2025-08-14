/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:10:32 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 10:22:13 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat :: Cat() : Animal()
{
    type = "Cat";
    std::cout << "\033[1;31m";
    std::cout << "Constructor from class Cat";
    std::cout << "\033[0m" << std::endl;
}

Cat::~Cat()
{
    std::cout << "\033[1;31m";
    std::cout << "Destructor from class Cat";
    std::cout << "\033[0m" << std::endl;
}

Cat::Cat(Cat &copy) : Animal(copy)
{
    std::cout << "\033[1;31m";
    std::cout << "Copy Constructor from class Cat";
    std::cout << "\033[0m" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
    Animal::operator=(other);

    return *this;
}

void    Cat::makeSound() const
{
    std::cout << "\033[1;31m";
    std::cout << "Miaou Miaou";
    std::cout << "\033[0m" << std::endl;
}