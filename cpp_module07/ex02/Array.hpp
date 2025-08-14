/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 13:38:07 by ncourtoi          #+#    #+#             */
/*   Updated: 2025/01/20 15:15:10 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <stdlib.h>  
#include <iostream>

template <typename T>
class Array
{
public:
    unsigned int N;
    T *value;
    Array() : N(0), value(new T()){};

    ~Array() {
        if (value)
            delete[] value;
    };

    Array (unsigned int size) : N(size), value(new T[size]){};

    Array(Array const &c) : N(c.size()), value(new T[c.size()]) {
    for (unsigned int i = 0; i < this->N; i++)
      this->value[i] = c.value[i];
    };

    const Array &operator=(Array const &rhs) {
      if (this != &rhs) {
        delete[] value;
        N = rhs.size();
        value = new T[N];
        for (unsigned int i = 0; i < N; i++)
          value[i] = rhs.value[i];
      }
      return *this;
    };

    T &operator[](int index) {
    if (index < 0 || index >= static_cast<int>(N))
      throw IndexOutOfBounds();
    return value[index];
    };

    unsigned int size() const { return N; };

    class IndexOutOfBounds : public std::exception {
    public:
    virtual const char *what() const throw() {
      return "Index out of bounds !";
     };
    };
};
