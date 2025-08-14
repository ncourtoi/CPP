/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 11:59:26 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:25:11 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    try
    {
        Bureaucrat b("John", 137);
        ShrubberyCreationForm a("Contract");
        b.executeForm(a);
        b.signForm(a);
        b.executeForm(a);

        std::cout << std::endl
                  << "-------------" << std::endl
                  << std::endl;

        Bureaucrat c("Doe", 37);
        RobotomyRequestForm d("Contract");
        c.signForm(d);
        c.executeForm(d);

        std::cout << std::endl
                  << "-------------" << std::endl
                  << std::endl;

        Bureaucrat e("Kevin", 5);
        PresidentialPardonForm f("Contract");
        e.signForm(f);
        e.executeForm(f);
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

        std::cout << std::endl
                  << "-------------" << std::endl
                  << std::endl;

    try
    {
        Bureaucrat c("Exception-name", 48);
        RobotomyRequestForm d("Contract");
        c.signForm(d);
        c.executeForm(d);
        std::cout << c.getGrade() << std::endl;
        c.incrementGrade();
        c.incrementGrade();
        c.incrementGrade();
        c.incrementGrade();
        std::cout << c.getGrade() << std::endl;
        c.executeForm(d);
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    return 0;
}