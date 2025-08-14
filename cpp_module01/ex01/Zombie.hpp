/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 16:58:10 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/08 16:58:10 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_H
#define ZOMBIE_H

#include <iomanip>
#include <iostream>
#include <string>

class Zombie
{
private:
    std::string name;
public:
    Zombie();
    Zombie (std::string name);
    ~Zombie();
    void init(std::string name);
    void announce();
};

Zombie* newZombie(std::string name);
Zombie *zombieHorde(int N, std::string name);

#endif