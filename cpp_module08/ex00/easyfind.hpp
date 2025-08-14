/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 13:15:38 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/27 14:56:24 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <algorithm>

template < typename T >
int easyfind(T container, int n)
{
	typename T::const_iterator found = std::find(container.begin(), container.end(), n);
	if (found != container.end())
	{
		int index = std::distance<typename T::const_iterator>(container.begin(), found);
		return index;
	}
	return -1;
}