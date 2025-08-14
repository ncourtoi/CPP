/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 12:12:11 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/09 13:04:26 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main(void)
{
	Data exemple = {'A', 65};
	std::cout << "------Exemple-------" << "\n";
	std::cout << "Char: " << exemple.c << "\n"; 
    std::cout << "Value: " << exemple.value << "\n";   

	uintptr_t ser;
	ser = Serializer::serialize(&exemple);
	Data *deserialized = Serializer::deserialize(ser);
	std::cout << "------Deserialized-------" << "\n";
	std::cout << "Char: " << deserialized->c << "\n"; 
    std::cout << "Value: " << deserialized->value << "\n";
	deserialized->c++;
	deserialized->value++;
	std::cout << "------Exemple-------" << "\n";
	std::cout << "Char: " << exemple.c << "\n"; 
    std::cout << "Value: " << exemple.value << "\n";
	std::cout << "------Deserialized-------" << "\n";
	std::cout << "Char: " << deserialized->c << "\n"; 
    std::cout << "Value: " << deserialized->value << "\n";
}