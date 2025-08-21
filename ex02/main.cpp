/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:39:41 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/21 09:59:22 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int main()
{
    std::cout << "--- Testing default constructor (empty array) ---" << std::endl;
    Array<int> emptyArray;
    std::cout << "Size of emptyArray: " << emptyArray.size() << std::endl;
    try {
        std::cout << emptyArray[0] << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Testing parameterized constructor (size 5) ---" << std::endl;
    Array<int> intArray(5);
    std::cout << "Size of intArray: " << intArray.size() << std::endl;
    std::cout << "Default values:" << std::endl;
    for (unsigned int i = 0; i < intArray.size(); ++i) {
        std::cout << "intArray[" << i << "]: " << intArray[i] << std::endl;
        intArray[i] = i * 10;
    }

    std::cout << "\n--- Testing values after initialization ---" << std::endl;
    for (unsigned int i = 0; i < intArray.size(); ++i) {
        std::cout << "intArray[" << i << "]: " << intArray[i] << std::endl;
    }
    
    std::cout << "\n--- Testing copy constructor ---" << std::endl;
    Array<int> copyArray(intArray);
    std::cout << "Size of copyArray: " << copyArray.size() << std::endl;
    std::cout << "Values in copyArray:" << std::endl;
    for (unsigned int i = 0; i < copyArray.size(); ++i) {
        std::cout << "copyArray[" << i << "]: " << copyArray[i] << std::endl;
    }

    std::cout << "\n--- Testing deep copy (modifying original) ---" << std::endl;
    intArray[2] = 999;
    std::cout << "Original intArray[2] modified to: " << intArray[2] << std::endl;
    std::cout << "Copy copyArray[2] remains: " << copyArray[2] << std::endl;

    std::cout << "\n--- Testing out of bounds exception ---" << std::endl;
    try {
        std::cout << "Trying to access index 5: ";
        std::cout << intArray[5] << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Testing with strings ---" << std::endl;
    Array<std::string> stringArray(3);
    stringArray[0] = "Hello";
    stringArray[1] = "World";
    stringArray[2] = "42";
    for (unsigned int i = 0; i < stringArray.size(); ++i) {
        std::cout << "stringArray[" << i << "]: " << stringArray[i] << std::endl;
    }

    return 0;
}