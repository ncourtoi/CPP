/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:10:56 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 10:37:53 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat :: WrongCat() : WrongAnimal()
{
    type = "WrongCat";
    std::cout << "Constructor from class WrongCat" << std::endl;
}

WrongCat::~WrongCat()
{
    std::cout << "Destructor from class WrongCat" << std::endl;
}

WrongCat::WrongCat(WrongCat &copy) : WrongAnimal(copy)
{
    std::cout << "Copy Constructor from class WrongCat" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
    WrongAnimal::operator=(other);
    return *this;
}

void    WrongCat::makeSound() const
{
    std::cout << "Wiaou Wiaou" << std::endl;
}