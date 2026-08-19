/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:33:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/19 14:40:51 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int	main(int ac, char **av)
{
	try
	{
		PmergeMe	pm;

		pm.parseArgs(ac, av);
		pm.printBefore();
		pm.sortVector();
		pm.sortDeque();
		pm.printAfter();
		pm.printTimes();
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error: " << RESET << RED << e.what() << RESET << '\n';
		return (1);
	}
	return (0);
}
