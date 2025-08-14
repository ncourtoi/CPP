/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 11:59:26 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/23 12:35:52 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

int main()
{
  try {
    Bureaucrat x ("Jhon", 150);
    Form c("Form_1", 148, 145);
    std::cout << x << std::endl;
	x.incrementGrade();
	std::cout << x << std::endl;
	x.incrementGrade();
  std::cout << x << std::endl;
  x.signForm(c);
	std::cout << x << std::endl;
  c.beSigned(x);
  x.signForm(c);
  x.decrementGrade();
  std::cout << c << std::endl;
  } catch (std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }
  std::cout << "--------------------------" << std::endl;

  try {
    Bureaucrat x ("Jhon", 150);
    Form c("Form_1", 148, 152);
    std::cout << x << std::endl;
	x.incrementGrade();
	std::cout << x << std::endl;
	x.incrementGrade();
  std::cout << x << std::endl;
  x.signForm(c);
	std::cout << x << std::endl;
  c.beSigned(x);
  x.signForm(c);
  x.decrementGrade();
  std::cout << c << std::endl;
  } catch (std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }
}