/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/15 13:07:41 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main(void)
{
	ClapTrap random("Michel");

	random.attack("Benoit");
	random.takeDamage(2);
	random.beRepaired(100);
	random.takeDamage(50);

	std::cout << "\nThe Name of ClapTrap is : " << random.getName() << "\n";
	std::cout << "The HitPoints of ClapTrap is : " << random.getHitPoints() << "\n";
	std::cout << "The EnergyPoints of ClapTrap is : " << random.getEnergyPoints() << "\n";
	std::cout << "The AttackDamage of ClapTrap is : " << random.getAttackDamage() << "\n\n\n";


	FragTrap	Frag("Oui-Oui");
	Frag.highFivesGuys();
	std::cout << "The Name of FragTrap is : " << Frag.getName() << "\n";
	std::cout << "The HitPoints of FragTrap is : " << Frag.getHitPoints() << "\n";
	std::cout << "The EnergyPoints of FragTrap is : " << Frag.getEnergyPoints() << "\n";
	std::cout << "The AttackDamage of FragTrap is : " << Frag.getAttackDamage() << "\n\n";
	Frag.takeDamage(2);
	std::cout << "The HitPoints of FragTrap is : " << Frag.getHitPoints() << "\n";
	Frag.beRepaired(2);
	Frag.takeDamage(20);
	Frag.attack("Michel");
	std::cout << "The Name of FragTrap is : " << Frag.getName() << "\n";
	std::cout << "The HitPoints of FragTrap is : " << Frag.getHitPoints() << "\n";
	std::cout << "The EnergyPoints of FragTrap is : " << Frag.getEnergyPoints() << "\n";
	std::cout << "The AttackDamage of FragTrap is : " << Frag.getAttackDamage() << "\n";

	
	return (0);
}
