/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:15 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:54:49 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm():AForm("Robot", 72, 45),m_target("Default") {}
RobotomyRequestForm::RobotomyRequestForm(std::string const v_target): AForm(v_target, 72, 45), m_target(v_target) {}
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& Robot) : AForm(Robot), m_target(Robot.m_target) {

}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& Robot) {
    if (this != &Robot) {
        this->m_target = Robot.getTargetName();
    }
    return *this;
}
RobotomyRequestForm::~RobotomyRequestForm() {}

std::string RobotomyRequestForm::getTargetName()const {return this->m_target;}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	if (!this->get_sign())
		throw FormNotSignedException();
	else if (executor.getGrade() > this->get_exec_grade())
		throw GradeTooLowException();
	srand(static_cast<unsigned>(time(0)));
	int randomValue = rand() % 2;
	if (randomValue == 1)
		std::cout << this->getTargetName() << " has been robotomized successfully." << std::endl;
	else
		std::cout << this->getTargetName() << " robotomized failed." << std::endl;

}