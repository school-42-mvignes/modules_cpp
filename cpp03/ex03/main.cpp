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

#include "DiamondTrap.hpp"

int	main(void)
{
	ClapTrap random("Michel");

	random.attack("Benoit");
	random.takeDamage(2);
	random.beRepaired(100);
	random.takeDamage(50);


	std::cout << "\n\nMESSAGE POUR CLAPTRAP\n";
	std::cout << SOMBRE << "The Name of ClapTrap is : " << RESET << random.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of ClapTrap is : " << RESET << random.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of ClapTrap is : " << RESET << random.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of ClapTrap is : " << RESET << random.getAttackDamage() << "\n\n\n";


	std::cout << "\n\nMESSAGE POUR SCAVTRAP\n";
	ScavTrap	Scav("Scav-Oui");
	Scav.guardGate();
	std::cout << SOMBRE << "The Name of ScavTrap is : " << RESET << Scav.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of ScavTrap is : " << RESET << Scav.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of ScavTrap is : " << RESET << Scav.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of ScavTrap is : " << RESET << Scav.getAttackDamage() << "\n\n";
	Scav.takeDamage(2);
	std::cout << SOMBRE << "The HitPoints of ScavTrap is : " << RESET << Scav.getHitPoints() << "\n";
	Scav.beRepaired(2);
	Scav.takeDamage(20);
	Scav.attack("Michel");
	std::cout << SOMBRE << "The Name of ScavTrap is : " << RESET << Scav.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of ScavTrap is : " << RESET << Scav.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of ScavTrap is : " << RESET << Scav.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of ScavTrap is : " << RESET << Scav.getAttackDamage() << "\n";


	std::cout << "\n\nMESSAGE POUR FRAGTRAP\n";
	FragTrap	Frag("Frag-Oui");
	Frag.highFivesGuys();
	std::cout << SOMBRE << "The Name of FragTrap is : " << RESET << Frag.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of FragTrap is : " << RESET << Frag.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of FragTrap is : " << RESET << Frag.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of FragTrap is : " << RESET << Frag.getAttackDamage() << "\n\n";
	Frag.takeDamage(2);
	std::cout << SOMBRE << "The HitPoints of FragTrap is : " << RESET << Frag.getHitPoints() << "\n";
	Frag.beRepaired(2);
	Frag.takeDamage(20);
	Frag.attack("Michel");
	std::cout << SOMBRE << "The Name of FragTrap is : " << RESET << Frag.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of FragTrap is : " << RESET << Frag.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of FragTrap is : " << RESET << Frag.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of FragTrap is : " << RESET << Frag.getAttackDamage() << "\n";




	std::cout << "\n\nMESSAGE POUR DIAMONDTRAP\n";
	DiamondTrap	Diamond("Diamond-Oui");
	Diamond.highFivesGuys();
	std::cout << SOMBRE << "The Name of DiamondTrap is : " << RESET << Diamond.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of DiamondTrap is : " << RESET << Diamond.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of DiamondTrap is : " << RESET << Diamond.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of DiamondTrap is : " << RESET << Diamond.getAttackDamage() << "\n\n";
	Diamond.takeDamage(2);
	std::cout << SOMBRE << "The HitPoints of DiamondTrap is : " << RESET << Diamond.getHitPoints() << "\n";
	Diamond.beRepaired(2);
	Diamond.takeDamage(20);
	Diamond.attack("Michel");
	Diamond.whoAmI();
	std::cout << SOMBRE << "The Name of DiamondTrap is : " << RESET << Diamond.getName() << "\n";
	std::cout << SOMBRE << "The HitPoints of DiamondTrap is : " << RESET << Diamond.getHitPoints() << "\n";
	std::cout << SOMBRE << "The EnergyPoints of DiamondTrap is : " << RESET << Diamond.getEnergyPoints() << "\n";
	std::cout << SOMBRE << "The AttackDamage of DiamondTrap is : " << RESET << Diamond.getAttackDamage() << "\n";
	return (0);
}
