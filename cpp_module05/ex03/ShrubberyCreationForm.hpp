/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:22 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 14:03:03 by ncourtoi         ###   ########.fr       */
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
	std::string const m_target;
	ShrubberyCreationForm();
public:
	ShrubberyCreationForm(std::string const m_target);
	~ShrubberyCreationForm();

	std::string getTargetName()const;

	void execute(Bureaucrat const &) const;
};
