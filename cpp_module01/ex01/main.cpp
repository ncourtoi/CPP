/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 16:57:42 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/08 16:57:42 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie *Zombies;
    int n = 5;
    int i = 0;

    Zombies = zombieHorde(n, "Billy");

    while (i < n)
    {
        Zombies[i].announce();
        i++;
    }

    delete[] Zombies;
    return (0);
}