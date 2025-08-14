/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:10:50 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 10:33:18 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal :: WrongAnimal()
{
    type = "WrongAnimal";
    std::cout << "Constructor from class WrongAnimal" << std::endl;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "Destructor from class WrongAnimal" << std::endl;
}

WrongAnimal::WrongAnimal(WrongAnimal &copy)
{
    type = copy.type;
    std::cout << "Copy Constructor from class WrongAnimal" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
    if (this != &other)
		this->type = other.type;
    return *this;
}

void    WrongAnimal::makeSound() const
{
    std::cout << "Wrong Animal Sound" << std::endl;
}

std::string const &WrongAnimal::getType() const
{
    std::cout << "getType from WrongAnimal" << std::endl;
    return type;
}