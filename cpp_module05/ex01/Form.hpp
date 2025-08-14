/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 14:20:31 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 12:16:24 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form 
{
private:
	std::string const m_name;
	bool m_signed;
	const int sign_grade;
	const int exec_grade;
public:
	Form();
	Form(std::string const v_name, const int v_sign_grade, const int v_exec_grade);
	Form(const Form &copy);
	~Form();

	Form& operator=(const Form &other);

	std::string get_FormName()const;
	int get_sign()const;
	int get_sign_grade()const;
	int get_exec_grade()const;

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
};
std::ostream &operator<<(std::ostream &out, const Form &other);