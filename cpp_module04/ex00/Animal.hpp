/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:10:28 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:34:54 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>

class Animal
{
  protected:
    std::string type;
  public:
    Animal();
    virtual ~Animal();
    Animal(Animal &copy);
    Animal& operator=(const Animal& other);
    virtual void makeSound() const;
    std::string const &getType() const;
};

#endif