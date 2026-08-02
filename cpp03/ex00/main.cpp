/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap random("Michel");

	random.attack("Benoit");
	random.takeDamage(2);
	random.beRepaired(100);
	random.takeDamage(50);

	std::cout << "The Name of ClapTrap is : " << random.getName() << "\n";
	std::cout << "The HitPoints of ClapTrap is : " << random.getHitPoints() << "\n";
	std::cout << "The EnergyPoints of ClapTrap is : " << random.getEnergyPoints() << "\n";
	std::cout << "The AttackDamage of ClapTrap is : " << random.getAttackDamage() << "\n";

	random.takeDamage(50);
	std::cout << "The HitPoints of ClapTrap is : " << random.getHitPoints() << "\n";
	random.takeDamage(4);
	std::cout << "The HitPoints of ClapTrap is : " << random.getHitPoints() << "\n";
	return (0);
}
