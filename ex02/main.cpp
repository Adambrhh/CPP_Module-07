/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abarahho <abarahho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:04:45 by abarahho          #+#    #+#             */
/*   Updated: 2025/08/20 15:06:53 by abarahho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

    class CustomClass {
    public:
        int value;
        CustomClass() : value(0) {}
        CustomClass(int v) : value(v) {}
    };

// Fonction utilitaire pour afficher les tests
void printTestHeader(const std::string& header) {
    std::cout << "\n--- " << header << " ---" << std::endl;
}

int main() {
    srand(time(NULL));

    // Test 1: Construction avec 0 élément
    printTestHeader("Test 1: Construction avec 0 element");
    Array<int> emptyArray;
    std::cout << "Taille de emptyArray: " << emptyArray.size() << std::endl;
    try {
        emptyArray[0] = 42;
    } catch (const std::exception& e) {
        std::cerr << "Erreur attendue: " << e.what() << std::endl;
    }

    // Test 2: Construction avec un nombre d'éléments
    printTestHeader("Test 2: Construction avec 5 elements");
    Array<int> intArray(5);
    std::cout << "Taille de intArray: " << intArray.size() << std::endl;

    // Remplissage du tableau et affichage
    for (unsigned int i = 0; i < intArray.size(); ++i) {
        intArray[i] = rand() % 100;
        std::cout << "intArray[" << i << "] = " << intArray[i] << std::endl;
    }

    // Test 3: Test du constructeur de copie et de l'opérateur d'assignation
    printTestHeader("Test 3: Copie en profondeur");
    Array<int> copyArray = intArray; // Utilisation du constructeur de copie
    Array<int> assignArray; // Utilisation de l'opérateur d'assignation
    assignArray = intArray;

    // Modification de l'original pour vérifier que les copies ne sont pas affectées
    intArray[0] = 999;
    std::cout << "Original intArray[0] modifie: " << intArray[0] << std::endl;
    std::cout << "Copie (copyArray[0]): " << copyArray[0] << std::endl;
    std::cout << "Assignee (assignArray[0]): " << assignArray[0] << std::endl;

    // Test 4: Accès hors limites
    printTestHeader("Test 4: Acces hors limites");
    try {
        std::cout << "Tentative d'acces a intArray[10]: ";
        std::cout << intArray[10] << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Erreur attendue: " << e.what() << std::endl;
    }

    // Test 5: Tableau avec un autre type (par exemple, std::string)
    printTestHeader("Test 5: Tableau de strings");
    Array<std::string> stringArray(3);
    stringArray[0] = "Hello";
    stringArray[1] = "World";
    stringArray[2] = "42";

    for (unsigned int i = 0; i < stringArray.size(); ++i) {
        std::cout << "stringArray[" << i << "] = " << stringArray[i] << std::endl;
    }

    // Test 6: Tableau d'un type non trivial (classe personnalisée)
    printTestHeader("Test 6: Tableau d'une classe personnalisee");
    Array<CustomClass> customArray(2);
    customArray[0] = CustomClass(100);
    customArray[1] = CustomClass(200);

    for (unsigned int i = 0; i < customArray.size(); ++i) {
        std::cout << "customArray[" << i << "].value = " << customArray[i].value << std::endl;
    }

    return 0;
}