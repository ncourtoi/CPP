/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 12:11:03 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/16 13:47:21 by ncourtoi         ###   ########.fr       */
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
};

std::ostream& operator<<(std::ostream& os, const Fixed& fi);

#endif