/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 17:00:04 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/09 10:37:11 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

int main (int ac, char **av)
{
    
    if (ac == 4)
    {
        Replace rpl(av[1], av[2], av[3]);
        rpl.updateString();
        rpl.exportString(av[1]);
    }
    else
        std::cout << "Wrong numbers of arguments" << std::endl;
    return 0;
}