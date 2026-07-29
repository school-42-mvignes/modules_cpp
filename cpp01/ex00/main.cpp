/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 18:15:52 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 11:52:27 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	{
		std::cout << BLUE << GRAS  << "create newZombie:\n" << RESET;
		Zombie *z = newZombie("Bob");
		z->announce();
		delete z;
		std::cout << GREEN << GRAS << "End of the test newZombie\n" << RESET;
	}

	{
		std::cout << std::endl << BLUE << GRAS << "create Zombie:\n" << RESET;
		randomChump("Charlie");
		std::cout << GREEN << GRAS << "End of the test randomChump\n" << RESET;
	}
	std::cout << GREEN << GRAS << "End of the test\n" << RESET;
	return (0);
}
