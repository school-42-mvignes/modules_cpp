/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:28:57 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/21 16:47:25 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>

int	main(int ac, char **av)
{
	(void)av;
	if (ac != 2)
		return (1);
	
	Btc	bitcoin;
	try
	{
		// std::cout << MAGENTA << "DEBUG 0\n" << RESET;
		bitcoin.extractData();
		// std::cout << MAGENTA << "DEBUG 1\n" << RESET;
		bitcoin.sortData();
		// std::cout << MAGENTA << "DEBUG 2\n" << RESET;
		// bitcoin.afficheMapData();
		// std::cout << MAGENTA << "DEBUG 3\n" << RESET;
		bitcoin.extractInput(av[1]);
		bitcoin.sortInput();
		// bitcoin.afficheMapInput();
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

}
