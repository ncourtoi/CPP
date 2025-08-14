/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 12:12:15 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/09 12:57:29 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string.h>
#include <iostream>
#include <stdint.h>

struct Data
{
	char c;
	int value;
};


class Serializer
{
private:
	Serializer();
public:
	~Serializer();
	Serializer& operator=(const Serializer& other);

	static uintptr_t serialize(Data* ptr);
	static Data* deserialize(uintptr_t raw);
};