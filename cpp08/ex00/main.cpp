/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 15:29:19 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 17:50:39 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <set>
#include <list>
#include <deque>

#include "easyfind.hpp"

int	main()
{
	std::cout << GREEN << GRAS << "\n\nTest avec le contenaire set\n" << RESET;
	try
	{
		std::set<int>	v1;
		v1.insert(11);
		v1.insert(12);
		v1.insert(14);
		v1.insert(15);
		v1.insert(16);
		const std::set<int> v2(v1.begin(), v1.end());
		std::cout << BLUE << GRAS << "Test easyfind witch containaire no const v1 = 15\n" << RESET;
		std::set<int>::const_iterator it = easyfind(v1, 15);
		std::cout << *it << '\n';
		std::cout << BLUE << GRAS << "Test easyfind witch containaire const v2 = 12\n" << RESET;
		it = easyfind(v2, 12);
		std::cout << *it << '\n';
		it = easyfind(v2, 112);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << GREEN << GRAS << "\n\nTest avec le contenaire vector\n" << RESET;
	try
	{
		std::vector<int>	v1;
		v1.push_back(21);
		v1.push_back(22);
		v1.push_back(24);
		v1.push_back(25);
		v1.push_back(26);
		const std::vector<int> v2(v1.begin(), v1.end());
		std::cout << BLUE << GRAS << "Test easyfind witch containaire no const v1 = 25\n" << RESET;
		std::vector<int>::const_iterator it = easyfind(v1, 25);
		std::cout << *it << '\n';
		std::cout << BLUE << GRAS << "Test easyfind witch containaire const v2 = 22\n" << RESET;
		it = easyfind(v2, 22);
		std::cout << *it << '\n';
		it = easyfind(v2, 112);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << GREEN << GRAS << "\n\nTest avec le contenaire list\n" << RESET;
	try
	{
		std::list<int>	v1;
		v1.push_back(31);
		v1.push_back(32);
		v1.push_back(34);
		v1.push_back(35);
		v1.push_back(36);
		const std::list<int> v2(v1.begin(), v1.end());
		std::cout << BLUE << GRAS << "Test easyfind witch containaire no const v1 = 35\n" << RESET;
		std::list<int>::const_iterator it = easyfind(v1, 35);
		std::cout << *it << '\n';
		std::cout << BLUE << GRAS << "Test easyfind witch containaire const v2 = 32\n" << RESET;
		it = easyfind(v2, 32);
		std::cout << *it << '\n';
		it = easyfind(v2, 112);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << GREEN << GRAS << "\n\nTest avec le contenaire deque\n" << RESET;
	try
	{
		std::deque<int>	v1;
		v1.push_back(41);
		v1.push_back(42);
		v1.push_back(44);
		v1.push_back(45);
		v1.push_back(46);
		const std::deque<int> v2(v1.begin(), v1.end());
		std::cout << BLUE << GRAS << "Test easyfind witch containaire no const v1 = 45\n" << RESET;
		std::deque<int>::const_iterator it = easyfind(v1, 45);
		std::cout << *it << '\n';
		std::cout << BLUE << GRAS << "Test easyfind witch containaire const v2 = 42\n" << RESET;
		it = easyfind(v2, 42);
		std::cout << *it << '\n';
		it = easyfind(v2, 112);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}
