/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 17:40:25 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/06 10:42:32 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

#include <iostream>
#include "Array.hpp"

template<typename T>
void	printTab(T& tab, unsigned int size)
{
	for (unsigned int i = 0; i < size; i++)
		std::cout << GREEN << "Element " << i << ": " << RESET << tab[i] << '\n';
}

template<typename T>
void	printTabArray(T& tab)
{
	unsigned int	sizeTab = tab.size();
	std::cout << GREEN << "Size TabArray : " << RESET << sizeTab << std::endl;
	for (unsigned int i = 0; i < sizeTab; i++)
	{
		std::cout << "-- Sous-tableau " << i << " --\n";
		printTab(tab[i], tab[i].size());
	}
}

int main()
{
	// /* **Appel au constructeur avec les différents type de cast avec aussi un tableau vide** */
	Array<char> arr0;
	Array<char> arrChar(3);
	Array<int> arr1(4);
	Array<double> arr2(5);
	Array<float> arr3(6);
	Array<std::string> arr4(7);


	std::cout << BLUE << GRAS << "Print size all tab\n" << RESET;
	try
	{
		std::cout << GREEN << "Size arr0 : " << RESET << arr0.size() << std::endl;
		std::cout << GREEN << "Size arr1 : " << RESET << arr1.size() << std::endl;
		std::cout << GREEN << "Size arr2 : " << RESET << arr2.size() << std::endl;
		std::cout << GREEN << "Size arr3 : " << RESET << arr3.size() << std::endl;
		std::cout << GREEN << "Size arr4 : " << RESET << arr4.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}



	// Attribution avec l'index par tableau
	std::cout << BLUE << GRAS << "\nAttribution tab de char + printTab\n" << RESET;
	try
	{
		arrChar[0] = '4';
		arrChar[1] = '8';
		arrChar[2] = '1';
		printTab(arrChar, arrChar.size());
		// std::cout << "Premier element arrChar : " << arrChar[0] << std::endl;
		// std::cout << "Taille : " << arrChar.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << BLUE << GRAS << "\nAttribution tab de int + printTab\n" << RESET;
	try
	{
		arr1[0] = 42;
		arr1[1] = 84;
		arr1[2] = 126;
		arr1[3] = 1024;
		printTab(arr1, arr1.size());
		// std::cout << "Premier element arr1 : " << arr1[0] << std::endl;
		// std::cout << "Taille : " << arr1.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << MAGENTA << GRAS << "\nTest constructeur de copie sur arr1\n" << RESET;
	try
	{
		Array<int> arr1Copy(arr1);
		arr1[0] = 999;
		std::cout << CYAN << "arr1[0] apres modif : " << RESET << arr1[0] << std::endl;
		std::cout << CYAN << "arr1Copy[0] (doit rester 42) : " << RESET << arr1Copy[0] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << MAGENTA << GRAS << "\nTest acces hors limites sur arr1 (taille 4)\n" << RESET;
	try
	{
		std::cout << arr1[10] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << CYAN << "Exception attrapee : " << RESET << e.what() << '\n';
	}

	std::cout << BLUE << GRAS << "\n\nAttribution tab de double + printTab\n" << RESET;
	try
	{
		arr2[0] = 42.42;
		arr2[1] = 84.5;
		arr2[2] = 126.72;
		arr2[3] = 1024.64;
		arr2[4] = -94.5;
		printTab(arr2, arr2.size());
		// std::cout << "Premier element arr2 : " << arr2[0] << std::endl;
		// std::cout << "Taille : " << arr2.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << MAGENTA << GRAS << "\nTest operator= sur arr2\n" << RESET;
	try
	{
		Array<double> arr2Assigned;
		arr2Assigned = arr2;
		arr2[0] = 999.99;
		std::cout << CYAN << "arr2[0] apres modif : " << RESET << arr2[0] << std::endl;
		std::cout << CYAN << "arr2Assigned[0] (doit rester 42.42) : " << RESET << arr2Assigned[0] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}


	std::cout << BLUE << GRAS << "\n\nAttribution tab de float + printTab\n" << RESET;
	try
	{
		arr3[0] = 42.45f;
		arr3[1] = 84.12f;
		arr3[2] = 126.69f;
		arr3[3] = 1024.64f;
		arr3[4] = -94.5f;
		arr3[5] = -1024.64f;
		// arr3[6] = 126.69f;
		printTab(arr3, arr3.size());
		// std::cout << "Premier element arr3 : " << arr3[0] << std::endl;
		// std::cout << "Taille : " << arr3.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << BLUE << GRAS << "\nAttribution tab de string + printTab\n" << RESET;
	try
	{
		arr4[0] = "One";
		arr4[1] = "Two";
		arr4[2] = "Three";
		arr4[3] = "Four";
		arr4[4] = "Five";
		arr4[5] = "Six";
		arr4[6] = "Seven";
		printTab(arr4, arr4.size());
		// std::cout << "Premier element arr4 : " << arr4[0] << std::endl;
		// std::cout << "Taille : " << arr4.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}


	std::cout << BLUE << GRAS << "\nAttribution tab de Array de Array de string + printTab\n" << RESET;
	Array<std::string>	stringA(2);
	Array<std::string>	stringB(3);
	Array<std::string>	stringC(2);
	try
	{
		std::cout << "-- stringA" << " --\n";
		stringA[0] = "Aa";
		stringA[1] = "Ab";
		printTab(stringA, stringA.size());
		std::cout << "-- stringB" << " --\n";
		stringB[0] = "Ba";
		stringB[1] = "Bb";
		stringB[2] = "Bc";
		printTab(stringB, stringB.size());
		std::cout << "-- stringC" << " --\n";
		stringC[0] = "Ca";
		stringC[1] = "Cb";
		printTab(stringC, stringC.size());
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << BLUE << GRAS << "\nAttribution tab de Array de Array + printTab\n" << RESET;
	Array<Array<std::string> > tabArrayChar(3);
	try
	{
		tabArrayChar[0] = stringA;
		tabArrayChar[1] = stringB;
		tabArrayChar[2] = stringC;
		printTabArray(tabArrayChar);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	


	return (0);
}
