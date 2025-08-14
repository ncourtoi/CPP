/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/23 10:12:38 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:14:30 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"


Intern::Intern() {
}
Intern::Intern(const Intern&) {

}
Intern::~Intern() {
}

Intern& Intern::operator=(const Intern& other) {
    if (this == &other)
		return *this;
    return *this;
}

AForm *Intern::RC(const std::string &targetName) {
  return new RobotomyRequestForm(targetName);
}
AForm *Intern::SC(const std::string &targetName) {
  return new ShrubberyCreationForm(targetName);
}
AForm *Intern::PP(const std::string &targetName) {
  return new PresidentialPardonForm(targetName);
}

AForm *Intern::makeForm(const std::string _Formtype, const std::string _FormName)
{
	AForm *Formtypes[] = {RC(_FormName), SC(_FormName), PP(_FormName)};
	std::string Fornames[] = {"robotomy request", "shrubbery creation", "presidential pardon"};

	for (int i = 0; i < 3; i++)
	{
		if (_Formtype == Fornames[i])
		{
			std::cout << "Intern creates " << _Formtype << std::endl;
			for (int j = 0; j < 3; j++)
			{
				if (j != i)
					delete Formtypes[j];
			}
			return (Formtypes[i]);
		}
	}

	for (int x = 0; x < 3; x++) { delete Formtypes[x];}
	std::cout << "Intern can't create form " << _Formtype << std::endl;
	throw AForm::FormInvalidException();
}