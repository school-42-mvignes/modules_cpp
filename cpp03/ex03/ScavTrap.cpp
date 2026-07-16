/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 15:24:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/16 11:29:53 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
/*----------CONSTRUCTEUR----------*/

const int	ScavTrap::HIT_POINTS = 100;
const int	ScavTrap::ENERGY_POINTS = 50;
const int	ScavTrap::ATTACK_DAMAGE = 20;

ScavTrap::ScavTrap(std::string const name) : ClapTrap(name)
{
	this->setHitPoints(HIT_POINTS);
	this->setEnergyPoints(ENERGY_POINTS);
	this->setAttackDamage(ATTACK_DAMAGE);
	std::cout << BLUE << "ScavTrap " << GRAS << this->getName() << RESET << ": create\n";
}

ScavTrap::ScavTrap() : ClapTrap()
{
	this->setHitPoints(HIT_POINTS);
	this->setEnergyPoints(ENERGY_POINTS);
	this->setAttackDamage(ATTACK_DAMAGE);
	std::cout << BLUE << "ScavTrap " << GRAS << this->getName() << RESET << ": create\n";
}

ScavTrap::~ScavTrap()
{
	std::cout << BLUE << "ScavTrap " << GRAS << this->getName() << RESET << ": delete\n";
}

ScavTrap::ScavTrap(const ScavTrap& copy) : ClapTrap(copy)
{
	std::cout << BLUE << "ScavTrap " << GRAS << this->getName() << RESET << ": create\n";
}

ScavTrap	&ScavTrap::operator=(const ScavTrap &copy)
{
	if (this != &copy)
	{
		ClapTrap::operator=(copy);
	}
	return (*this);
}


/*----------GAMEPLAY----------*/
void	ScavTrap::attack(const std::string& target)
{
	if (this->getEnergyPoints() <= 0 || this->getHitPoints() <= 0)
		return ;
	this->setEnergyPoints(this->getEnergyPoints() - 1);
	std::cout << BLUE << "ScavTrap " << GRAS << this->getName() << RESET << " attacks " << target << ", causing " << this->getAttackDamage() << " points of damage!\n";
}

void	ScavTrap::guardGate()
{
	std::cout << BLUE << "ScavTrap " << GRAS << this->getName() << RESET << " is now gate keeper mode\n";
}
