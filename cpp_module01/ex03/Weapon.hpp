/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 16:59:58 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/08 16:59:58 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_H
#define WEAPON_H

#include <iomanip>
#include <iostream>
#include <string>

class Weapon
{
private:
    std::string type;
public:
    Weapon();
    Weapon(std::string type);
    const std::string &gettype() const;
    void setType(std::string newType);
};

#endif