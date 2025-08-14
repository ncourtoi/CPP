/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 12:13:59 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/16 13:34:23 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_H
#define BUREAUCRAT_H

#include <iostream>

class Bureaucrat
{
	protected:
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

		std::string getName()const;
		int getGrade()const;

		class GradeTooHighException : public std:: exception{
			virtual const char *what() const throw();
		};
		class GradeTooLowException : public std:: exception{
			virtual const char *what() const throw();
		};
};
std::ostream &operator<<(std::ostream &out, const Bureaucrat &other);

#endif