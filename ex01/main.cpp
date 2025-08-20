/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 12:05:20 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/20 14:02:58 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

template <typename T>
void printElement(T& element)
{
    std::cout << element << " ";
}

void increment(int& n)
{
    n++;
}

int main(void)
{
    std::cout << "--- Testing with integers ---" << std::endl;
    int intArray[] = {1, 2, 3, 4, 5};
    size_t intArrayLength = sizeof(intArray) / sizeof(intArray[0]);

    std::cout << "Original array: ";
    iter(intArray, intArrayLength, printElement<int>);
    std::cout << std::endl;

    std::cout << "Incrementing elements..." << std::endl;
    iter(intArray, intArrayLength, increment);

    std::cout << "Modified array: ";
    iter(intArray, intArrayLength, printElement<int>);
    std::cout << std::endl;

    std::cout << "\n--- Testing with strings ---" << std::endl;
    std::string stringArray[] = {"hello", "world", "42"};
    size_t stringArrayLength = sizeof(stringArray) / sizeof(stringArray[0]);

    std::cout << "Original array: ";
    iter(stringArray, stringArrayLength, printElement<std::string>);
    std::cout << std::endl;

    std::cout << "\n--- Testing with const array ---" << std::endl;
    const char charArray[] = {'a', 'b', 'c', 'd'};
    size_t charArrayLength = sizeof(charArray) / sizeof(charArray[0]);

    std::cout << "Original array: ";
    iter(charArray, charArrayLength, printElement<const char>);
    std::cout << std::endl;

    return (0);
}