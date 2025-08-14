/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 13:38:07 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/27 10:59:31 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>

template <typename T>
void swap(T &a, T &b) {
    T temp = a;  
    a = b;        
    b = temp;     
}

template <typename T>
T max(T &a, T &b)
{
	if (b >= a)
		return b;
	return a;
}
template <typename T>
T min(T &a, T &b)
{
	if (b <= a)
		return b;
	return a;
}