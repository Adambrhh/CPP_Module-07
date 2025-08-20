/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:07:43 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/20 14:46:58 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() : elements(new T()), arraySize(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : elements(new T[n]()), arraySize(n) {}

template <typename T>
Array<T>::Array(const Array& src) : elements(new T[src.arraySize]), arraySize(src.arraySize)
{
    unsigned int i;

    i = 0;
    while (i < arraySize)
    {
        elements[i] = src.elements[i];
        i++;
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& src)
{
    if (this != &src)
    {
        unsigned int i;

        i = 0;
        delete[] elements;
        arraySize = src.arraySize;
        elements = new T[arraySize];
        while (i < arraySize)
        {
            elements[i] = src.elements[i];
            i++;
        }
    }
    return (*this);
}

template <typename T>
Array<T>::~Array() {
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

// Size member function
template <typename T>
unsigned int Array<T>::size() const
{
    return (arraySize);
}