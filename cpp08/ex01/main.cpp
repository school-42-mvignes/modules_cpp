/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 17:59:07 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <list>
#include <vector>
#include <cstdlib>
#include <ctime>

int	main()
{
	std::cout << GREEN << GRAS << "\n\nTest de base\n" << RESET;
	try
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << "shortestSpan = " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan  = " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	std::cout << GREEN << GRAS << "\n\nTest tabIsFull (ajout au dela de la taille)\n" << RESET;
	try
	{
		Span sp(2);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	std::cout << GREEN << GRAS << "\n\nTest numberArgIsToLow (moins de 2 valeurs)\n" << RESET;
	try
	{
		Span sp(5);
		sp.addNumber(42);
		std::cout << sp.shortestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	std::cout << GREEN << GRAS << "\n\nTest addNumbers witch un vector\n" << RESET;
	try
	{
		std::vector<int> vec;
		vec.push_back(1);
		vec.push_back(5);
		vec.push_back(2);
		vec.push_back(8);

		Span sp(4);
		sp.addNumbers(vec.begin(), vec.end());
		std::cout << "shortestSpan = " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan  = " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	std::cout << GREEN << GRAS << "\n\nTest addNumbers witch une list\n" << RESET;
	try
	{
		std::list<int> lst;
		lst.push_back(100);
		lst.push_back(-3);
		lst.push_back(50);

		Span sp(3);
		sp.addNumbers(lst.begin(), lst.end());
		std::cout << "shortestSpan = " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan  = " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	std::cout << GREEN << GRAS << "\n\nTest constructeur de copie et operator=\n" << RESET;
	try
	{
		Span sp1(5);
		sp1.addNumber(1);
		sp1.addNumber(2);
		Span sp2(sp1);
		Span sp3(10);
		sp3 = sp1;
		std::cout << "sp2 shortestSpan = " << sp2.shortestSpan() << std::endl;
		std::cout << "sp3 shortestSpan = " << sp3.shortestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	std::cout << GREEN << GRAS << "\n\nTest avec 1000 nombres via addNumbers\n" << RESET;
	try
	{
		std::srand(static_cast<unsigned int>(std::time(NULL)));
		std::vector<int> big;
		for (int i = 0; i < 1000; ++i)
			big.push_back(std::rand());

		Span bigSpan(1000);
		bigSpan.addNumbers(big.begin(), big.end());
		std::cout << "shortestSpan = " << bigSpan.shortestSpan() << std::endl;
		std::cout << "longestSpan  = " << bigSpan.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}

	return (0);
}
