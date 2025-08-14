/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 13:15:43 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/27 15:06:54 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>

int main(void)
{
	size_t size = 10;
	int target = 27;
	std::vector<int> values(size);

	for (size_t i = 0; i < size; i++)
		values[i] = i * 3;
	int index = easyfind(values, target);
	if (index > -1)
	{
		std::cout << values.at(index) << " was found at index " << index << std::endl;
	}
	else
		std::cout << target << " was NOT foud in the container" << std::endl;
	std::cout << std::endl;
	index = easyfind(values, target - 1);
	if (index > -1)
	{
		std::cout << values.at(index) << " was found at index " << index << std::endl;
	}
	else
		std::cout << target - 1 << " was NOT foud in the container" << std::endl;
}
