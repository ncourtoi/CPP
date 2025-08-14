/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:41 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:36:34 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WrongAnimal_H
#define WrongAnimal_H

#include <iostream>

class WrongAnimal
{
  protected:
    std::string type;
  public:
    WrongAnimal();
    ~WrongAnimal();
    WrongAnimal(WrongAnimal const &copy);
    WrongAnimal& operator=(const WrongAnimal& other);
    void makeSound() const;
    std::string getType() const;
};

#endif