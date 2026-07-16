/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 12:41:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/16 11:29:21 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "FragTrap.hpp"
/*----------CONSTRUCTEUR----------*/

const int	FragTrap::HIT_POINTS = 100;
const int	FragTrap::ENERGY_POINTS = 100;
const int	FragTrap::ATTACK_DAMAGE = 30;

FragTrap::FragTrap(std::string const name) : ClapTrap(name)
{
	this->setHitPoints(HIT_POINTS);
	this->setEnergyPoints(ENERGY_POINTS);
	this->setAttackDamage(ATTACK_DAMAGE);
	std::cout << GREEN << "FragTrap " << GRAS << this->getName() << RESET << ": create\n";
}

FragTrap::FragTrap() : ClapTrap()
{
	this->setHitPoints(HIT_POINTS);
	this->setEnergyPoints(ENERGY_POINTS);
	this->setAttackDamage(ATTACK_DAMAGE);
	std::cout << GREEN << "FragTrap " << GRAS << this->getName() << RESET << ": create\n";
}

FragTrap::~FragTrap()
{
	std::cout << GREEN << "FragTrap " << GRAS << this->getName() << RESET << ": delete\n";
}

FragTrap::FragTrap(const FragTrap& copy) : ClapTrap(copy)
{
	std::cout << GREEN << "FragTrap " << GRAS << this->getName() << RESET << ": create\n";
}

FragTrap	&FragTrap::operator=(const FragTrap& copy)
{
	if (this != &copy)
	{
		ClapTrap::operator=(copy);
	}
	return (*this);
}


/*----------GAMEPLAY----------*/
void	FragTrap::attack(const std::string& target)
{
	if (this->getEnergyPoints() <= 0 || this->getHitPoints() <= 0)
		return ;
	this->setEnergyPoints(this->getEnergyPoints() - 1);
	std::cout << GREEN << "FragTrap " << GRAS << this->getName() << RESET << " attacks " << target << ", causing " << this->getAttackDamage() << " points of damage!\n";
}
void	FragTrap::highFivesGuys(void)
{
    std::cout << "Yo brother, let's have a high-fives ?\n";
}
