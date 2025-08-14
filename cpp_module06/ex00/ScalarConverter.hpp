/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/07 17:19:32 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/08 14:53:19 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>
#include <string.h>
#include <cstdlib> 
#include <sstream>
#include <iomanip> 

class ScalarConverter
{
private:
	ScalarConverter();
public:
	
	~ScalarConverter();
	ScalarConverter& operator=(const ScalarConverter& other);

	static void convert(const std::string &to_convert);
};
