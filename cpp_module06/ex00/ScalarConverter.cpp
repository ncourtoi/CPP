/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/07 17:19:29 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/20 11:49:36 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter :: ScalarConverter(){}

ScalarConverter :: ~ScalarConverter(){}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
	(void)other;
	return *this;
}

void ScalarConverter::convert(const std::string &to_convert)
{
	std::string toChar;
	double num;
	num = atof(to_convert.c_str());
	if (num >= 32 && num <= 126) {
    toChar += "'";
    toChar += static_cast<char>(num);
    toChar += "'";
  	} else
    toChar += "non displayable";

	std::string pseudoLiterals[] = {"+inf",  "-inf",  "nanf",
                                  "+inff", "-inff", "nan"};
 	bool isPseudoLiteral = false;
	for (size_t i = 0; i < 6; i++) {
    	if (!pseudoLiterals[i].compare(to_convert)) {
		isPseudoLiteral = true;
    	break;
    	}
  	}
	if (!isPseudoLiteral)
	{
		std::cout<<"Char : " << toChar << std::endl;
		std::cout<<"Int : "<< static_cast<int>(num)<<std::endl;
		
		if (static_cast<float>(num) - static_cast<int>(num) == 0) {
    	std::cout << "float: " << static_cast<float>(num) << ".0f" << std::endl;
   		std::cout << "double: " << num << ".0" << std::endl;
  		} else {
    	std::cout << "float: " << static_cast<float>(num) << "f" << std::endl;
    	std::cout << "double: " << num << std::endl;
		}
	}
	else
	{
		std::cout<<"Char : Impossible"  << std::endl;
		std::cout<<"Int : Impossible"<<std::endl;
		std::cout<<"Double : "<< num <<std::endl;
		std::cout<<"Float : "<< static_cast<float>(num)<< "f" << std::endl;
	}
} 	