/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAAForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:05 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/18 11:13:01 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm 
{
protected:
	std::string const m_name;
	bool m_signed;
	const int sign_grade;
	const int exec_grade;
	AForm();
	AForm& operator=(const AForm &other);
public:
	AForm(std::string const v_name, const int v_sign_grade, const int v_exec_grade);
	AForm(const AForm &copy);
	virtual ~AForm();

	std::string get_AFormName()const;
	int get_sign()const;
	int get_sign_grade()const;
	int get_exec_grade()const;

	virtual void execute(Bureaucrat const &) const = 0;

	void beSigned(const Bureaucrat &other);
	void GradeInRange(int N_grade)const;

	class GradeTooHighException : public std:: exception{
	public:
		virtual const char *what() const throw();
	};
	class GradeTooLowException : public std:: exception{
	public:
		virtual const char *what() const throw();
	};
	class FormNotSignedException : public std:: exception{
	public:
		virtual const char *what() const throw();
	};
	class FormInvalidException : public std:: exception{
	public:
		virtual const char *what() const throw();
	};
};
std::ostream &operator<<(std::ostream &out, const AForm &other);