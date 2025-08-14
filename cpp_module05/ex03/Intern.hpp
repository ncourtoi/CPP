/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/23 10:12:35 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 10:49:24 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"


class PresidentialPardonForm;
class RobotomyRequestForm;
class ShrubberyCreationForm;

class Intern
{
	private:
	AForm* RC(const std::string &);
    AForm* SC(const std::string &);
    AForm* PP(const std::string &);

	public:
	Intern();
    Intern(const Intern& other);
    Intern& operator=(const Intern& other);
    ~Intern();
	AForm *makeForm(const std::string v_Formtype, const std::string v_FormName);
};