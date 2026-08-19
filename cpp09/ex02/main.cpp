/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:33:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/19 00:00:00 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int	main(int argc, char **argv)
{
	try
	{
		PmergeMe	pm;

		pm.parseArgs(argc, argv);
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
