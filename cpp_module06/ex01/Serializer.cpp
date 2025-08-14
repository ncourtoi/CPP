/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 12:20:28 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/09 12:40:07 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer(){}
Serializer::~Serializer(){}
Serializer& Serializer::operator=(const Serializer& other)
{
	(void)other;
	return *this;
}

uintptr_t Serializer::serialize(Data *ptr)
{
	uintptr_t point = reinterpret_cast<uintptr_t>(ptr);
	return (point);
}

Data* Serializer::deserialize(uintptr_t raw)
{
	Data* data_ptr = reinterpret_cast<Data*>(raw);
	return (data_ptr);
}