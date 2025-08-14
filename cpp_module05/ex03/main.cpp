/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 11:59:26 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 13:21:04 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

int main()
{
    Bureaucrat	ay("Jhon", 50);
	Intern		internet;
	AForm		*_form;


	try
	{
		_form = internet.makeForm("robotomy request", "Contract");
		delete _form;
		_form = internet.makeForm("shrubbery creation", "Contract");
		ay.signForm(*_form);
		ay.executeForm(*_form);
		delete _form;
		_form = internet.makeForm("presidential pardon", "Contract");
		delete _form;
		_form = internet.makeForm("random request", "Contract");
		delete _form;
	}
	catch (std::exception &e)
	{
		std::cout << "Caught exception: " << e.what() << std::endl;
	}

	return	(0);
}