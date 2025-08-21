/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:04:43 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/21 09:39:54 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>
#include <stdexcept>

template <typename T>
class Array
{
private:
    T* elements;
    unsigned int arraySize;
public:
    Array();
    Array(unsigned int n);
    Array(const Array& src);
    Array& operator=(const Array& src);
    ~Array();

    T& operator[](unsigned int index);
    const T& operator[](unsigned int index) const;
    unsigned int size() const;
    
    class OutOfBoundsException : public std::exception
    {
    public:
        virtual const char* what() const throw();
    };
};

#include "Array.tpp"

#endif