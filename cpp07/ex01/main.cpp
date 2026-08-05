/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 11:11:30 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 19:24:43 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

/*Fonction appel n'importe quel type s'il est cast*/
template <typename T>
void afficher(T& n)
{
	std::cout << n << '\n';
}

/**/
void afficherInt(int& n)
{
	std::cout << n << '\n';
}

void afficherDouble(double& n)
{
	std::cout << n << '\n';
}

void afficherFloat(float& n)
{
	std::cout << n << '\n';
}

void afficherChar(char& n)
{
	std::cout << n << '\n';
}

void afficherString(std::string& n)
{
	std::cout << n << '\n';
}

int main()
{
	std::cout << GREEN << GRAS << "Testing with a function that allows me to choose any type but needs a cast\n" << RESET;
	{
		std::cout << BLUE << GRAS << "Testing in int tab\n" << RESET;
		int tabInt[5] = {1, 2, 3, 4, 5};
		iter(tabInt, 5, afficher<int>);
		std::cout << BLUE << GRAS << "\nTesting in double tab\n" << RESET;
		double tabDouble[5] = {1.1, 2.2, 3.3, 4.4, 5.8};
		iter(tabDouble, 5, afficher<double>);
		std::cout << BLUE << GRAS << "\nTesting in float tab\n" << RESET;
		float tabFloat[5] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f};
		iter(tabFloat, 5, afficher<float>);
		std::cout << BLUE << GRAS << "\nTesting in char tab\n" << RESET;
		char tabChar[5] = {'a', 'b', 'c', 'd', 'e'};
		iter(tabChar, 5, afficher<char>);
		std::cout << BLUE << GRAS << "\nTesting in string tab\n" << RESET;
		std::string tabString[5] = {"one", "two", "three", "four", "five"};
		iter(tabString, 5, afficher<std::string>);
	}
	std::cout << GREEN << GRAS << "\n\nTesting with a function by type but one that doesn’t need casting\n" << RESET;
	{
		std::cout << BLUE << GRAS << "Testing in int tab\n" << RESET;
		int tabInt[5] = {1, 2, 3, 4, 5};
		iter(tabInt, 5, afficherInt/*<int>*/);
		std::cout << BLUE << GRAS << "\nTesting in double tab\n" << RESET;
		double tabDouble[5] = {1.1, 2.2, 3.3, 4.4, 5.8};
		iter(tabDouble, 5, afficherDouble/*<double>*/);
		std::cout << BLUE << GRAS << "\nTesting in float tab\n" << RESET;
		float tabFloat[5] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f};
		iter(tabFloat, 5, afficherFloat/*<float>*/);
		std::cout << BLUE << GRAS << "\nTesting in char tab\n" << RESET;
		char tabChar[5] = {'a', 'b', 'c', 'd', 'e'};
		iter(tabChar, 5, afficherChar/*<char>*/);
		std::cout << BLUE << GRAS << "\nTesting in string tab\n" << RESET;
		std::string tabString[5] = {"one", "two", "three", "four", "five"};
		iter(tabString, 5, afficherString/*<std::string>*/);
	}
	return 0;
}
