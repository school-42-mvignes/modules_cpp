/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:33:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 12:02:27 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <vector>
#include <deque>

int	main(int ac, char **av)
{
	try
	{
		std::vector<value_type> values = parseArgs(ac, av);

		PmergeMe<std::vector<value_type> >		pmVec(values);
		PmergeMe<std::deque<value_type> >		pmDeq(values);

		pmVec.printSequence("Before: ");
		pmVec.sort();
		pmDeq.sort();
		pmVec.printSequence("After:");
		std::cout << "Time to process a range of " << values.size() << " elements with std::vector : " << pmVec.getTime() << " us\n";
		std::cout << "Time to process a range of " << values.size() << " elements with std::deque : " << pmDeq.getTime() << " us\n";
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET << '\n';
		return (1);
	}
	return (0);
}
