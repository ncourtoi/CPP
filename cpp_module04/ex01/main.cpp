/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 17:11:34 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/25 11:15:15 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
   //const Animal *k = new Animal();
	const Animal *j = new Dog();
	const Animal *i = new Cat();
	const Dog *j2 = new Dog();
	const Cat *i2 = new Cat();
	const Animal *array[10] = {0};
	
	//k->makeSound();
	//i->makeSound(); 
	//j->makeSound();
	//j2->makeSound();
	
	delete i;
	delete j;
	//delete k;
	
	for (int n = 0; n < 5; ++n)
		array[n] = new Dog(*j2);

	for (int n = 5; n < 10; ++n)
		array[n] = new Cat(*i2);

	for (int n = 0; n < 10; ++n)
		delete array[n];

	delete i2;
	delete j2;
	
    return 0;
}