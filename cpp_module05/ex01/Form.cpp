/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:52:07 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 13:00:54 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form :: Form(): m_name("Default"), m_signed(0), sign_grade(50), exec_grade(50) {}
Form :: Form(std::string const v_name, const int v_sign_grade, const int v_exec_grade):
		m_name(v_name), m_signed(0), sign_grade(v_sign_grade), exec_grade(v_exec_grade) {
			this->GradeInRange(sign_grade);
			this->GradeInRange(exec_grade);
		}
Form :: Form(const Form &copy) : m_name(copy.get_FormName()), m_signed(copy.get_sign()), 
								sign_grade(copy.get_sign_grade()), exec_grade(copy.get_exec_grade()) {}

Form& Form::operator=(const Form &other)
{
	if (this != &other)
		this->m_signed = other.get_sign();
	return *this;
}
Form :: ~Form() {}

std::string Form::get_FormName()const {return this->m_name;}
int Form::get_sign() const {return this->m_signed;}
int Form::get_sign_grade()const {return this->sign_grade;}
int Form::get_exec_grade()const {return this->exec_grade;}

void Form::beSigned(const Bureaucrat &other)
{
	
	if (other.getGrade() <= this->get_sign_grade() && this->get_sign() == 0)
		this->m_signed += 1;
	else if (other.getGrade() <= this->get_sign_grade() && this->get_sign() == 1)
		std::cout << this->get_FormName() << " already signed." << std::endl;
	else
		throw GradeTooLowException();
}

void Form::GradeInRange(int N_grade) const
{
	if (N_grade > 150)
		throw GradeTooLowException();
	else if(N_grade < 1)
		throw GradeTooHighException(); 
}

const char *Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high !";
}

const char *Form::GradeTooLowException::what() const throw()
{
	return "Grade is too Low !";
}

std::ostream &operator<<(std::ostream &out, const Form &other)
{
	out << other.get_FormName() << ", form grade " << other.get_sign_grade() << " is assigned with form " << other.get_exec_grade() << ".";
	return out;
}