/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:20 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:56:24 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm():AForm("Shrubbery", 145, 137), m_target("Default") {}
ShrubberyCreationForm::ShrubberyCreationForm(std::string const v_target):AForm("Shrubbery", 145, 137),m_target(v_target) {}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& Shrub) : AForm(Shrub), m_target(Shrub.m_target) {

}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& Shrub) {
    if (this != &Shrub) {
        this->m_target = Shrub.getTargetName();
    }
    return *this;
}
ShrubberyCreationForm::~ShrubberyCreationForm() {}

std::string ShrubberyCreationForm::getTargetName()const {return this->m_target;}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	if (!this->get_sign())
		throw FormNotSignedException();
	else if (executor.getGrade() > this->get_exec_grade())
		throw GradeTooLowException();
	std::string filename = this->getTargetName() + "_shrubbery";
	std::ofstream outfile(filename.c_str());
	if (!outfile){
		std::cerr << "Error : cannot create File " << filename << std::endl;
		return ;
	}
	outfile << "       🌟\n";
    outfile << "      /|\\\n";
    outfile << "     / | \\\n";
    outfile << "    /  |  \\\n";
    outfile << "   /   |   \\\n";
    outfile << "  /____|____\\\n";
    outfile << "      /|\\\n";
    outfile << "     / | \\\n";
    outfile << "    /  |  \\\n";
    outfile << "   /___|___\\\n";
    outfile << "      /|\\\n";
    outfile << "     / | \\\n";
    outfile << "    /  |  \\\n";
    outfile << "   /___|___\\\n";
    outfile << "      |||\n";
    outfile << "      |||\n";
    outfile << "      |||\n";
    outfile << "     _|||_\n";
	outfile.close();
}