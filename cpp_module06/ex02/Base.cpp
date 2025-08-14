/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 13:10:51 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/10 15:11:39 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

Base::~Base(){};

Base* generate(void)
{
    std::srand(std::time(0));
    int randomClass = std::rand() % 3;

    if (randomClass == 0) {
        std::cout << "Class A Created." << std::endl;
        return new A();
    } else if (randomClass == 1) {
        std::cout << "Class B Created." << std::endl;
        return new B();
    } else {
        std::cout << "Class C Created." << std::endl;
        return new C();
    }
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
    else
        std::cout << "Unknown class." << std::endl;
}

void identify(Base &p) {
  try {
    if (dynamic_cast<A *>(&p))
      std::cout << "A" << std::endl;
    else if (dynamic_cast<B *>(&p))
      std::cout << "B" << std::endl;
    else if (dynamic_cast<C *>(&p))
      std::cout << "C" << std::endl;
    else
      std::cout << "Unknown class." << std::endl;
  } catch (const std::exception &e) {
    std::cerr << e.what() << std::endl;
  }
}
