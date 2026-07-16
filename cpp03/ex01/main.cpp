/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/15 13:07:49 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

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


	ScavTrap	Scav("Oui-Oui");
	Scav.guardGate();
	std::cout << "The Name of ScavTrap is : " << Scav.getName() << "\n";
	std::cout << "The HitPoints of ScavTrap is : " << Scav.getHitPoints() << "\n";
	std::cout << "The EnergyPoints of ScavTrap is : " << Scav.getEnergyPoints() << "\n";
	std::cout << "The AttackDamage of ScavTrap is : " << Scav.getAttackDamage() << "\n\n";
	Scav.takeDamage(2);
	std::cout << "The HitPoints of ScavTrap is : " << Scav.getHitPoints() << "\n";
	Scav.beRepaired(2);
	Scav.takeDamage(20);
	Scav.attack("Michel");
	std::cout << "The Name of ScavTrap is : " << Scav.getName() << "\n";
	std::cout << "The HitPoints of ScavTrap is : " << Scav.getHitPoints() << "\n";
	std::cout << "The EnergyPoints of ScavTrap is : " << Scav.getEnergyPoints() << "\n";
	std::cout << "The AttackDamage of ScavTrap is : " << Scav.getAttackDamage() << "\n";

	
	return (0);
}
