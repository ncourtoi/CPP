/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 12:11:00 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/22 14:21:01 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    this->value = 0;
}
Fixed:: Fixed(const int int_nb)
{
    this->value = int_nb << this->nbrBits;
}

Fixed:: Fixed(const float float_nb)
{
    this->value = roundf(float_nb*(1 << nbrBits));
}
Fixed::~Fixed() 
{
}

Fixed::Fixed(Fixed const &copy)
{
    *this = copy;
}

Fixed& Fixed::operator=(const Fixed &other) 
{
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

bool Fixed::operator<(const Fixed &other)
{
    return this->value < other.value;
}

bool Fixed::operator>(const Fixed &other)
{
    return this->value > other.value;
}

bool Fixed::operator<=(const Fixed &other)
{
    return this->value <= other.value;
}

bool Fixed::operator>=(const Fixed &other)
{
    return this->value >= other.value;
}

bool Fixed::operator==(const Fixed &other)
{
    return this->value == other.value;
}

bool Fixed::operator!=(const Fixed &other)
{
    return this->value != other.value;
}

Fixed Fixed::operator+(const Fixed &other)
{
    Fixed result;

    result.value = this->value + other.value;
    return result;
}

Fixed Fixed::operator-(const Fixed &other)
{
    Fixed result;

    result.value = this->value - other.value;
    return result;
}

Fixed Fixed::operator/(const Fixed &other)
{
    Fixed result;

    result.value = (this->value / other.value) * (pow(2, this->nbrBits));
    return result;
}

Fixed Fixed::operator*(const Fixed &other)
{
    Fixed result;

    result.value = (this->value * other.value) / (pow(2, this->nbrBits));
    return result;
}

Fixed   &Fixed::operator++(void)
{
    this->value += 1;
    return *this;
}

Fixed   &Fixed::operator--(void)
{
    this->value -= 1;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp = *this;
    (*this).value++;
    return tmp;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp = *this;

    (*this).value--;
    return tmp;
}

Fixed &Fixed::min(Fixed &fix1, Fixed &fix2)
{
    return fix1.getRawBits() > fix2.getRawBits() ? fix2 : fix1;
}

const Fixed &Fixed::min(const Fixed &fix1, const Fixed &fix2)
{
    return fix1.getRawBits() > fix2.getRawBits() ? fix2 : fix1;
}

Fixed &Fixed::max(Fixed &fix1, Fixed &fix2)
{
    return fix1.getRawBits() > fix2.getRawBits() ? fix1 : fix2;
}
const Fixed &Fixed::max(const Fixed &fix1, const Fixed &fix2)
{
    return fix1.getRawBits() > fix2.getRawBits() ? fix1 : fix2;
}