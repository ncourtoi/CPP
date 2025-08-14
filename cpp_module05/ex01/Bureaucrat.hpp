/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 12:13:59 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 12:15:29 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "Form.hpp"

class Form;

class Bureaucrat
{
	private:
		std::string const m_name;
		int m_grade;
	public:
		Bureaucrat();
		Bureaucrat(Bureaucrat const &copy);
		Bureaucrat(std::string name, int grade);

		~Bureaucrat();

		Bureaucrat& operator=(const Bureaucrat& other);

		void incrementGrade();
		void decrementGrade();
		void GradeInRange(int N_grade)const;
		void signForm(Form &other);

		std::string getName()const;
		int getGrade()const;

		class GradeTooHighException : public std:: exception{
		public:
			virtual const char *what() const throw();
		};
		class GradeTooLowException : public std:: exception{
		public:
			virtual const char *what() const throw();
		};
};
std::ostream &operator<<(std::ostream &out, const Bureaucrat &other);