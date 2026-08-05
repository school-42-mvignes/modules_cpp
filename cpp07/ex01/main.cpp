/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 11:11:30 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 12:11:58 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

template <typename T>
void afficher(T& n)
{
	std::cout << n << '\n';
}

int main()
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
	return 0;
}
