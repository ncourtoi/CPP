/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 16:59:55 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/08 16:59:55 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon()
{
    
}
Weapon::Weapon(std::string type)
{
    this->type = type;
}

const std::string &Weapon::gettype() const
{
    return (this->type);
}

void Weapon::setType(std::string newType)
{
    this->type = newType;
}