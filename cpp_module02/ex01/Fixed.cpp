/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 12:11:00 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/22 13:16:37 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    this->value = 0;
    std::cout << "Default constructor called" << std::endl;
}
Fixed:: Fixed(const int int_nb)
{
    std::cout << "Int constructor called" << std::endl;
    this->value = int_nb << this->nbrBits;
}

Fixed:: Fixed(const float float_nb)
{
    std::cout << "Float constructor called" << std::endl;
    this->value = roundf(float_nb*(1 << nbrBits));
}
Fixed::~Fixed() 
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(Fixed const &copy)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = copy;
}

Fixed& Fixed::operator=(const Fixed &other) 
{
 std::cout << "Copy assignment operator called" << std::endl;
 this->value = other.getRawBits();
 return *this;
}

int Fixed::getRawBits(void) const
{
    return this->value;
}

void Fixed::setRawBits(int const raw)
{
    this->value  =  raw;
}

std::ostream& operator<<(std::ostream& os, const Fixed& fi)
{
    os << fi.toFloat();
    return os;
}

float Fixed::toFloat(void) const
{
    return ((float)getRawBits() / (1 << nbrBits));
}

int Fixed::toInt(void) const
{
    return (getRawBits() >> nbrBits);
}