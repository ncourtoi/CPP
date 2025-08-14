/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 16:58:57 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/08 16:58:57 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB()
{
    this->name = "Blank";
    this->gun = NULL;
}

HumanB::HumanB(std::string setName)
{
    this->name = setName;
}

void HumanB::setWeapon(Weapon &theWeapon)
{
    this->gun = &theWeapon;
}

void HumanB::attack()
{
    std::cout << name << " attacks with their weapon " << (*(this->gun)).gettype() << std::endl;
}