/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 13:11:25 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/10 15:02:47 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string.h>
#include <iostream>
#include <stdint.h>
#include <cstdlib>
#include <ctime>

class Base
{
private:
public:
	virtual ~Base();
};

class A : public Base{};

class B : public Base{};

class C : public Base{};

Base * generate(void);
void identify(Base* p);
void identify(Base& p);