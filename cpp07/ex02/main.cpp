/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 17:40:25 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 21:25:47 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

#include <iostream>
#include "Array.hpp"

// int main()
// {
// 	// 1. Instanciation directe sur la pile
// 	Array<int> arr(3);

// 	// 2. Attribution avec l'index entre crochets
// 	arr[0] = 42;
// 	arr[1] = 84;
// 	arr[2] = 126;

// 	// 3. Affichage element par element (avec l'index !)
// 	std::cout << "Premier element : " << arr[0] << std::endl;
// 	std::cout << "Taille : " << arr.size() << std::endl;

// 	return 0;
// }


/* *************************** Main fait par gemimi *************************** */

#include <iostream>
#include <string>
#include <exception>
#include "Array.hpp" // Ajustez le nom de votre fichier

void test_constructeur_vide()
{
    std::cout << "=== 1. Test du tableau vide ===" << std::endl;
    Array<int> arr;
    std::cout << "Taille attendue: 0 | Taille obtenue: " << arr.size() << std::endl;
}

void test_tableau_taille_et_valeurs_par_defaut()
{
    std::cout << "\n=== 2. Test taille et valeurs par defaut ===" << std::endl;
    
    // Test avec un type primitif (int)
    Array<int> numbers(3);
    std::cout << "Taille de numbers: " << numbers.size() << std::endl;
    for (unsigned int i = 0; i < numbers.size(); i++)
    {
        std::cout << "numbers[" << i << "] = " << numbers[i] << " (attendu: 0)" << std::endl;
    }

    // Test avec un type complexe (std::string)
    Array<std::string> strings(2);
    strings[0] = "Hello";
    strings[1] = "42";
    for (unsigned int i = 0; i < strings.size(); i++)
    {
        std::cout << "strings[" << i << "] = " << strings[i] << std::endl;
    }
}

void test_copie_profonde()
{
    std::cout << "\n=== 3. Test de la copie profonde (Deep Copy) ===" << std::endl;
    
    Array<int> original(2);
    original[0] = 10;
    original[1] = 20;

    // Constructeur de recopie
    Array<int> copy(original);

    // Opérateur d'affectation
    Array<int> assigned;
    assigned = original;

    // Modification de l'original UNIQUEMENT
    original[0] = 99;

    std::cout << "Original[0] modifie : " << original[0] << std::endl;
    std::cout << "Copy[0] (doit valoir 10) : " << copy[0] << std::endl;
    std::cout << "Assigned[0] (doit valoir 10) : " << assigned[0] << std::endl;
}

void test_exceptions()
{
    std::cout << "\n=== 4. Test des exceptions (Hors limites) ===" << std::endl;
    
    Array<int> arr(3);

    // Test 1 : Indice trop grand
    try {
        std::cout << "Tentative d'accès à l'indice 5 sur une taille 3..." << std::endl;
        std::cout << arr[5] << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "OK, exception attrapee : " << e.what() << std::endl;
    }

    // Test 2 : Tableau vide
    try {
        Array<int> empty;
        std::cout << "Tentative d'accès au tableau vide à l'indice 0..." << std::endl;
        std::cout << empty[0] << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "OK, exception attrapee : " << e.what() << std::endl;
    }
}

int main()
{
    test_constructeur_vide();
    test_tableau_taille_et_valeurs_par_defaut();
    test_copie_profonde();
    test_exceptions();

    return 0;
}