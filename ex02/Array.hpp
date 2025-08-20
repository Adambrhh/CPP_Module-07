/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:04:43 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/20 14:44:14 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# include <stdexcept>

template <typename T>
class Array
{
    private:
    T* elements;
    unsigned int arraySize;
    public:
    Array();
    Array(unsigned int n);
    Array(const Array&);
    Array& operator=(const Array&);
    ~Array();
    
    T& operator[](unsigned int index);
    const T& operator[](unsigned int index) const; // Overload for const objects
    unsigned int size() const;
    
    class OutOfBoundsException : public std::exception
    {
        public:
        virtual const char* what() const throw() {
            return "Array index is out of bounds.";
        }
    };
};

# include "Array.tpp"

#endif