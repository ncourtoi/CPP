/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 13:38:05 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/27 11:01:52 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int main(void)
{
    float arr[] = { 1.5f, 2.1f, 3.2f, 4.9f, 5.1f, 6.6f, 7.8f };
    std::string strs[] = {
        "A -> Hello",
        "b -> World",
        "c -> Hello",
        "d -> Hello",
    };
    iter(arr, 7, printElems);
    std::cout << std::endl;
    iter(arr, 4, printElems);
    std::cout << std::endl;
    iter(strs, 4, printElems);
    std::cout << std::endl;
    iter(strs, 3, printElems);

    return 0;
}