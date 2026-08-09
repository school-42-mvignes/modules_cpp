/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 18:27:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <list>
#include <vector>
#include <cstdlib>
#include <ctime>

int	main()
{
	std::cout << GREEN << GRAS << "\nBasic test\n" << RESET;
	try
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << "shortestSpan = " << sp.shortestSpan() << '\n';
		std::cout << "longestSpan  = " << sp.longestSpan() << '\n';
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	std::cout << GREEN << GRAS << "\n\nTest tabIsFull (addition beyond the size)\n" << RESET;
	try
	{
		Span sp(2);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	std::cout << GREEN << GRAS << "\n\nTest numberArgIsToLow (less than 2 values)\n" << RESET;
	try
	{
		Span sp(5);
		sp.addNumber(42);
		std::cout << sp.shortestSpan() << '\n';
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	std::cout << GREEN << GRAS << "\n\nTest addNumbers with one vector\n" << RESET;
	try
	{
		std::vector<int> vec;
		vec.push_back(1);
		vec.push_back(5);
		vec.push_back(2);
		vec.push_back(8);

		Span sp(4);
		sp.addNumbers(vec.begin(), vec.end());
		std::cout << "shortestSpan = " << sp.shortestSpan() << '\n';
		std::cout << "longestSpan  = " << sp.longestSpan() << '\n';
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	std::cout << GREEN << GRAS << "\n\nTest addNumbers with one list\n" << RESET;
	try
	{
		std::list<int> lst;
		lst.push_back(100);
		lst.push_back(-3);
		lst.push_back(50);

		Span sp(3);
		sp.addNumbers(lst.begin(), lst.end());
		std::cout << "shortestSpan = " << sp.shortestSpan() << '\n';
		std::cout << "longestSpan  = " << sp.longestSpan() << '\n';
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	std::cout << GREEN << GRAS << "\n\nCopy constructor test and operator=\n" << RESET;
	try
	{
		Span sp1(5);
		sp1.addNumber(1);
		sp1.addNumber(2);
		Span sp2(sp1);
		Span sp3(10);
		sp3 = sp1;
		std::cout << "sp2 shortestSpan = " << sp2.shortestSpan() << '\n';
		std::cout << "sp3 shortestSpan = " << sp3.shortestSpan() << '\n';
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	std::cout << GREEN << GRAS << "\n\nTest with 1000 numbers via addNumbers\n" << RESET;
	try
	{
		std::srand(static_cast<unsigned int>(std::time(NULL)));
		std::vector<int> big;
		for (int i = 0; i < 1000; ++i)
			big.push_back(std::rand());

		Span bigSpan(1000);
		bigSpan.addNumbers(big.begin(), big.end());
		std::cout << "shortestSpan = " << bigSpan.shortestSpan() << '\n';
		std::cout << "longestSpan  = " << bigSpan.longestSpan() << '\n';
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET;
	}

	return (0);
}
