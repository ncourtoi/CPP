/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:18 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 10:11:13 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "\033[0;36m";
    std::cout << "Call constructor from Brain";
    std::cout << "\033[0m" << std::endl;
}

Brain::Brain(Brain const &copy)
{
	std::cout << "\033[0;36m";
	std::cout << "Brain copy constructor called";
	std::cout << "\033[0m" << std::endl;
	for (int i = 0; i < 100; ++i)
		this->ideas[i] = copy.ideas[i];

	return;
}

Brain::~Brain()
{
    std::cout << "\033[0;36m";
    std::cout << "Call destructor from Brain";
    std::cout << "\033[0m" << std::endl;
}

Brain &Brain::operator=(Brain const &other)
{
	if (this != &other)
	{
		for (int i = 0; i < 100; ++i)
			this->ideas[i] = other.ideas[i];
	}

	return *this;
}