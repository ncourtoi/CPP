/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:17 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 14:02:46 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

class AForm;

class RobotomyRequestForm : public AForm
{
private:
	std::string const m_target;
	RobotomyRequestForm();
public:
	RobotomyRequestForm(std::string const m_target);
	~RobotomyRequestForm();

	std::string getTargetName()const;

	void execute(Bureaucrat const &) const;
}; 
