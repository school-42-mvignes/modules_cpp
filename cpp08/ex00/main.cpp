/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 15:29:19 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 14:28:19 by mvignes          ###   ########.fr       */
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
	{
		std::set<int>	v1;
		v1.insert(1);
		v1.insert(2);
		v1.insert(4);
		v1.insert(5);
		v1.insert(6);
		const std::set<int> v2(v1.begin(), v1.end());
		std::set<int>::const_iterator it = easyfind(v2, 4);
		std::cout << *it << '\n';
	}
	{
		std::vector<int>	v1;
		v1.push_back(1);
		v1.push_back(2);
		v1.push_back(4);
		v1.push_back(5);
		v1.push_back(6);
		const std::vector<int> v2(v1.begin(), v1.end());
		std::vector<int>::const_iterator it = easyfind(v2, 4);
		std::cout << *it << '\n';
	}
	{
		std::list<int>	v1;
		v1.push_back(1);
		v1.push_back(2);
		v1.push_back(4);
		v1.push_back(5);
		v1.push_back(6);
		const std::list<int> v2(v1.begin(), v1.end());
		std::list<int>::const_iterator it = easyfind(v2, 4);
		std::cout << *it << '\n';
	}
	{
		std::deque<int>	v1;
		v1.push_back(1);
		v1.push_back(2);
		v1.push_back(4);
		v1.push_back(5);
		v1.push_back(6);
		const std::deque<int> v2(v1.begin(), v1.end());
		std::deque<int>::const_iterator it = easyfind(v2, 4);
		std::cout << *it << '\n';
	}
}
