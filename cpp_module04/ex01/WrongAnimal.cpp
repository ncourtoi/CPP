/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:38 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:20:16 by ncourtoi         ###   ########.fr       */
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

WrongAnimal::WrongAnimal(WrongAnimal const &copy)
{
    type = copy.type;
    std::cout << "Copy Constructor from class WrongAnimal" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
    type = other.type;
    std::cout << "operator= from WrongAnimal" << std::endl;
    return *this;
}

void    WrongAnimal::makeSound() const
{
    std::cout << "Wrong Animal Sound" << std::endl;
}

std::string WrongAnimal::getType() const
{
    std::cout << "getType from WrongAnimal" << std::endl;
    return type;
}