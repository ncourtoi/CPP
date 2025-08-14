/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 11:54:57 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/29 11:54:58 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>
#include <list>
#include <algorithm>

class Span
{
private:
	unsigned int _N;
	std::list<int> _content;
	Span();

public:
	Span(unsigned int size);
	Span(Span const &c);
	Span &operator=(Span const &rhs);
	~Span();

	void addNumber(int number);
	void addRange(std::list<int>::const_iterator, std::list<int>::const_iterator);
	unsigned int shortestSpan() const;
	unsigned int longestSpan() const;
	void status() const;

	class SpanNotBigEnough : public std::exception
	{
	public:
		const char *what() const throw();
	};

	class SpanAlreadyFull : public std::exception
	{
	public:
		const char *what() const throw();
	};

	class RangeToLarge : public std::exception
	{
	public:
		const char *what() const throw();
	};
};
