/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:02 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 11:03:28 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm :: AForm(): m_name("Default"), m_signed(0), sign_grade(50), exec_grade(50) {}
AForm :: AForm(std::string const v_name, const int v_sign_grade, const int v_exec_grade):
		m_name(v_name), m_signed(0), sign_grade(v_sign_grade), exec_grade(v_exec_grade) {
			this->GradeInRange(sign_grade);
			this->GradeInRange(exec_grade);
		}
AForm :: AForm(const AForm &copy) : m_name(copy.get_AFormName()), m_signed(copy.get_sign()), 
								sign_grade(copy.get_sign_grade()), exec_grade(copy.get_exec_grade()) {}

AForm& AForm::operator=(const AForm &other)
{
	if (this != &other)
		this->m_signed = other.get_sign();
	return *this;
}
AForm :: ~AForm() {}

std::string AForm::get_AFormName()const {return this->m_name;}
int AForm::get_sign() const {return this->m_signed;}
int AForm::get_sign_grade()const {return this->sign_grade;}
int AForm::get_exec_grade()const {return this->exec_grade;}

void AForm::beSigned(const Bureaucrat &other)
{
	
	if (other.getGrade() <= this->get_sign_grade() && this->get_sign() == 0)
		this->m_signed += 1;
	else if (other.getGrade() <= this->get_sign_grade() && this->get_sign() == 1)
		std::cout << this->get_AFormName() << " already signed." << std::endl;
	else
		throw GradeTooLowException();
}

void AForm::GradeInRange(int N_grade) const
{
	if (N_grade > 150)
		throw GradeTooLowException();
	else if(N_grade < 1)
		throw GradeTooHighException(); 
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high !";
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too Low !";
}

const char *AForm::FormNotSignedException::what() const throw()
{
  return "Form is not signed !";
}
const char *AForm::FormInvalidException::what() const throw()
{
  return "Form does not exist !";
}

std::ostream &operator<<(std::ostream &out, const AForm &other)
{
	out << other.get_AFormName() << ", AForm grade " << other.get_sign_grade() << " is assigned with AForm " << other.get_exec_grade() << ".";
	return out;
}