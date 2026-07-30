/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 08:44:51 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/30 20:14:06 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "DiamondTrap.hpp"

/*----------CONSTRUCTEUR----------*/

DiamondTrap::DiamondTrap(std::string const name) : ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name)
{
	this->setHitPoints(FragTrap::HIT_POINTS);
	this->setEnergyPoints(ScavTrap::ENERGY_POINTS);
	this->setAttackDamage(FragTrap::ATTACK_DAMAGE);
	this->setName(name);
	std::cout << CYAN << "DiamondTrap " << GRAS << this->getName() << RESET << ": create\n";
}

DiamondTrap::DiamondTrap() : ClapTrap(), ScavTrap(), FragTrap()
{
	this->setHitPoints(FragTrap::HIT_POINTS);
	this->setEnergyPoints(ScavTrap::ENERGY_POINTS);
	this->setAttackDamage(FragTrap::ATTACK_DAMAGE);
	this->setName(this->ClapTrap::getName());
	this->ClapTrap::setName(this->ClapTrap::getName() + "_clap_name");
	std::cout << CYAN << "DiamondTrap " << GRAS << this->getName() << RESET << ": create\n";
}

DiamondTrap::DiamondTrap(DiamondTrap const &copy) : ClapTrap(copy), ScavTrap(copy), FragTrap(copy)
{
	this->setHitPoints(FragTrap::HIT_POINTS);
	this->setEnergyPoints(ScavTrap::ENERGY_POINTS);
	this->setAttackDamage(FragTrap::ATTACK_DAMAGE);
	this->setName(copy.getName());
	std::cout << CYAN << "DiamondTrap " << GRAS << this->getName() << RESET << ": create\n";
}

DiamondTrap::~DiamondTrap()
{
	std::cout << CYAN << "DiamondTrap " << GRAS << this->getName() << RESET << ": delete\n";
}

DiamondTrap &DiamondTrap::operator=(DiamondTrap const &copy)
{
	if (this != &copy)
	{
		ClapTrap::operator=(copy);
		ScavTrap::operator=(copy);
		FragTrap::operator=(copy);
		this->setName(copy.getName());
	}
	return (*this);
}

/*----------UTILS----------*/
std::string	DiamondTrap::getName() const
{
	return (this->_Name);
}
void		DiamondTrap::setName(std::string name)
{
	this->_Name = name;
}

/*----------GAMEPLAY----------*/

void	DiamondTrap::attack(const std::string& target)
{
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI()
{
	// this->name();
	std::cout << "This name of DiamondTrap is : " << GRAS << this->getName() << RESET << "\n";
}
