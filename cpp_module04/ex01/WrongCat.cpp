/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:43 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:20:35 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat :: WrongCat() : WrongAnimal(), animalBrain(0)
{
    type = "WrongCat";
    animalBrain = new Brain;
    std::cout << "Constructor from class WrongCat" << std::endl;
}

WrongCat::~WrongCat()
{
    delete animalBrain;
    std::cout << "Destructor from class WrongCat" << std::endl;
}

WrongCat::WrongCat(WrongCat const &copy) : WrongAnimal(copy), animalBrain(0)
{
    animalBrain = copy.animalBrain;
    std::cout << "Copy Constructor from class WrongCat" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
    WrongAnimal::operator=(other);
    if (this != &other)
		this->animalBrain = other.animalBrain;
    return *this;
}

void    WrongCat::makeSound() const
{
    std::cout << "Wiaou Wiaou" << std::endl;
}