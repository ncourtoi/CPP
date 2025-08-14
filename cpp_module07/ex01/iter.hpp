/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 13:38:07 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/20 14:40:11 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>

template <typename T>
void iter(T tab[], int N, void (func)(T&))
{
    for (int i = 0; i < N; i++)
        func(tab[i]);
}

template <typename T>
void printElems(T &element)
{
    std::cout << element << std::endl;
}
