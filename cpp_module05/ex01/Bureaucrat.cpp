/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 11:59:23 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 12:58:39 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat :: Bureaucrat():	m_name("Default"), m_grade(150) {}
Bureaucrat :: Bureaucrat(std::string name, int grade):m_name(name) {
	this->GradeInRange(grade);
	this->m_grade = grade;
}

Bureaucrat :: Bureaucrat(Bureaucrat const &copy)
{
	*this = copy;
}

Bureaucrat :: ~Bureaucrat() {}
Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	if (this != &other)
		this->m_grade = other.m_grade;
	return *this;
}

std::string Bureaucrat::getName() const
{
	return this->m_name;
}

int Bureaucrat::getGrade() const
{
	return this->m_grade;
}

void Bureaucrat::GradeInRange(int N_grade) const
{
	if (N_grade > 150)
		throw GradeTooLowException();
	else if(N_grade < 1)
		throw GradeTooHighException(); 
}

void Bureaucrat::signForm(Form &other)
{
	try {
    other.beSigned(*this);
    std::cout << this->getName() << " signed " << other.get_FormName() << std::endl;
  	}  catch (Form::GradeTooLowException &e) {
    std::cerr << this->getName() << " couldn't sign " << other.get_FormName() << " because "
              << e.what() << std::endl;
  }
}

void Bureaucrat::incrementGrade()
{
	this->GradeInRange(this->getGrade() - 1);
	this->m_grade--;
}
void Bureaucrat::decrementGrade()
{
	this->GradeInRange(this->getGrade() + 1);
	this->m_grade++;
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade is too high !";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too Low !";
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &other)
{
	out << other.getName() << ", bureaucrat grade " << other.getGrade() << ".";
	return out;
}