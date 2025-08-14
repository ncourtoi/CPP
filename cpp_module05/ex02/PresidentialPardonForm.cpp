/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:10 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:52:06 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm():AForm("President", 25, 5),m_target("Default") {}
PresidentialPardonForm::PresidentialPardonForm(std::string const v_target):AForm("President", 25, 5),m_target(v_target) {}
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& presidential) : AForm(presidential), m_target(presidential.m_target) {

}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& presidential) {
    if (this != &presidential) {
        this->m_target = presidential.getTargetName();
    }
    return *this;
}
PresidentialPardonForm::~PresidentialPardonForm() {}

std::string PresidentialPardonForm::getTargetName()const {return this->m_target;}

void PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
	if (!this->get_sign())
		throw FormNotSignedException();
	else if (executor.getGrade() > this->get_exec_grade())
		throw GradeTooLowException();
	std::cout << this->getTargetName() << " has been pardoned by Zaphod Beeblebrox !" << std::endl;
}