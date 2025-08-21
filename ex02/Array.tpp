/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:38:58 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/21 09:55:42 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>

template<typename T>
const char* Array<T>::OutOfBoundsException::what() const throw()
{
    return ("Array index is out of bounds.");
}

template <typename T>
Array<T>::Array() : elements(new T[0]()), arraySize(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : elements(new T[n]()), arraySize(n) {}

template <typename T>
Array<T>::Array(const Array& src) : elements(new T[src.arraySize]()), arraySize(src.arraySize)
{
    unsigned int i;

    i = 0;
    while (i < arraySize)
    {
        elements[i] = src.elements[i];
        i++;
    }
}

// Copy assignment operator: performs a deep copy
template <typename T>
Array<T>& Array<T>::operator=(const Array& src)
{
    unsigned int i;

    if (this != &src)
    {
        i = 0;
        delete[] elements;
        arraySize = src.arraySize;
        elements = new T[arraySize]();
        while (i < arraySize)
        {
            elements[i] = src.elements[i];
            i++;
        }
    }
    return (*this);
}

template <typename T>
Array<T>::~Array()
{
    delete[] elements;
}

// Subscript operator (non-const)
template <typename T>
T& Array<T>::operator[](unsigned int index)
{
    if (index >= arraySize)
        throw OutOfBoundsException();
    return (elements[index]);
}

// Subscript operator (const)
template <typename T>
const T& Array<T>::operator[](unsigned int index) const
{
    if (index >= arraySize)
        throw OutOfBoundsException();
    return (elements[index]);
}

// Size method
template <typename T>
unsigned int Array<T>::size() const
{
    return (arraySize);
}