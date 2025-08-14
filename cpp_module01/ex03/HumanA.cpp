/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 16:58:49 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/08 16:58:49 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string setName, Weapon &setGun)
{
    this->gun = &setGun;
    this->name = setName;
}

void HumanA::attack()
{
    std::cout << name << " attacks with their weapon " << (*(this->gun)).gettype() << std::endl;
}