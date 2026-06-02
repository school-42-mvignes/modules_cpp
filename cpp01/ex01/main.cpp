/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 18:56:25 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 19:49:01 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	int		nb = 8;
	Zombie*	horde = zombieHorde(nb, "Bob");

	for (int i = 0; i < nb; i++)
	{
		horde[i].announce();
	}
	delete[] horde;
}