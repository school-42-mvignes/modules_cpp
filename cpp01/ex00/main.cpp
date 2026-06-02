/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 18:15:52 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 18:56:03 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	{
		std::cout << "create newZombie:" << std::endl;
		Zombie *z = newZombie("Bob");
		z->announce();
		delete z;
	}

	{
		std::cout << std::endl << "create Zombie:" << std::endl;
		randomChump("Charlie");
	}
	return (0);
}