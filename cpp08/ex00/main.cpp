/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 15:29:19 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/07 17:32:54 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <vector>
#include "easyfind.hpp"

int	main()
{
	std::vector<int>		v1;
	v1.push_back(1);
	v1.push_back(2);
	v1.push_back(4);
	v1.push_back(5);
	v1.push_back(6);
	std::vector<int>::const_iterator it = easyfind(v1, 4);
	std::cout << *it << '\n';
}
