/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 12:11:03 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/16 14:05:05 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <cmath>

class Fixed
{
  private:
    int value;
    static int const nbrBits = 8;

  public:
    Fixed();
    Fixed(const int int_nb);
    Fixed(const float float_nb);
    Fixed(Fixed const &copy);
    Fixed& operator=(const Fixed& other);
    ~Fixed();
    float toFloat(void) const;
    int toInt(void) const;
    int getRawBits( void ) const;
    void setRawBits( int const raw );
    bool operator<(const Fixed &other);
    bool operator>(const Fixed &other);
    bool operator<=(const Fixed &other);
    bool operator>=(const Fixed &other);
    bool operator==(const Fixed &other);
    bool operator!=(const Fixed &other);
    Fixed operator+(const Fixed &other);
    Fixed operator-(const Fixed &other);
    Fixed operator/(const Fixed &other);
    Fixed operator*(const Fixed &other);
    Fixed &operator++(void);
    Fixed &operator--(void);
    Fixed operator++(int);
    Fixed operator--(int);
    static Fixed &min(Fixed &fix1, Fixed &fix2);
    static const Fixed &min(const Fixed &fix1, const Fixed &fix2);
    static Fixed &max(Fixed &fix1, Fixed &fix2);
    static const Fixed &max(const Fixed &fix1, const Fixed &fix2);
};

std::ostream& operator<<(std::ostream& os, const Fixed& fi);

#endif