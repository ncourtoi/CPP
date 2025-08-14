/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:22 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:57:35 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "AForm.hpp"
#include <fstream>
#include <string.h>

class AForm;

class ShrubberyCreationForm : public AForm
{
private:
	std::string m_target;
	ShrubberyCreationForm();
public:
	ShrubberyCreationForm(std::string const m_target);
	ShrubberyCreationForm(const ShrubberyCreationForm& Shrub);
	ShrubberyCreationForm& operator=(const ShrubberyCreationForm& Shrub);
	~ShrubberyCreationForm();

	std::string getTargetName()const;

	void execute(Bureaucrat const &) const;
};
