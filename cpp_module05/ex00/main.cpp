/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 11:59:26 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/16 15:51:29 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
	try {
    Bureaucrat t("Over", 151);
    std::cout << t << std::endl;
  } catch (std::exception &e) {
    std::cerr << "'Over': " << e.what() << std::endl;
  }

  std::cout << std::endl;

  try {
    Bureaucrat a;
    std::cout << a << std::endl;
  } catch (std::exception &e) {
    std::cerr << "'Over': " << e.what() << std::endl;
  }

  std::cout << std::endl;

  try {
    Bureaucrat b("Jhon", 149);
    std::cout << b << std::endl;
	b.decrementGrade();
	std::cout << b << std::endl;
	b.decrementGrade();
	std::cout << b << std::endl;
  } catch (std::exception &e) {
    std::cerr << "'Jhon': " << e.what() << std::endl;
  }

  try {
    Bureaucrat c("Jack", 2);
    std::cout << c << std::endl;
	c.incrementGrade();
	std::cout << c << std::endl;
	c.incrementGrade();
	std::cout << c << std::endl;
  } catch (std::exception &e) {
    std::cerr << "'Jack': " << e.what() << std::endl;
  }
}