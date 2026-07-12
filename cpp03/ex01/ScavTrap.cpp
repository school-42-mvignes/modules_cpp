/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 15:24:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/12 18:26:14 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
/*----------CONSTRUCTEUR----------*/
ScavTrap::ScavTrap(std::string name) : _Name(name), _Hit_points(ClapTrap::getHitPoints()), _Energy_points(50), _Attack_damage(20)
{}

ScavTrap::ScavTrap() : _Name("bob"), _Hit_points(), _Energy_points(50), _Attack_damage(20) {}

ScavTrap::~ScavTrap() {}

ScavTrap::ScavTrap(const ScavTrap& copy) : ClapTrap()
{
	*this = copy;
}

ScavTrap	&ScavTrap::operator=(const ScavTrap &copy)
{
	if (this != &copy)
	{
		this->_Name = copy._Name;
		this->_Hit_points = copy._Hit_points;
		this->_Energy_points = copy._Energy_points;
		this->_Attack_damage = copy._Attack_damage;
	}
	return (*this);
}


/*----------UTILS----------*/
std::string	ScavTrap::getName()
{
	return (this->_Name);
}

int	ScavTrap::getHitPoints()
{
	return (this->_Hit_points);
}

int	ScavTrap::getEnergyPoints()
{
	return (this->_Energy_points);
}

int	ScavTrap::getAttackDamage()
{
	return (this->_Attack_damage);
}

void	ScavTrap::setName(std::string name)
{
	this->_Name = name;
}

void		ScavTrap::setHitPoints(int data)
{
	this->_Hit_points = data;
}

void		ScavTrap::setEnergyPoints(int data)
{
	this->_Energy_points = data;
}

void		ScavTrap::setAttackDamage(int data)
{
	this->_Attack_damage = data;
}


/*----------GAMEPLAY----------*/
void	ScavTrap::attack(const std::string& target)
{
	std::cout << "ScavTrap " << _Name << " attacks " << target << ", causing " << this->getAttackDamage() << " points of damage!\n";
}

void	ScavTrap::takeDamage(unsigned int amount)
{
	std::cout << "ScavTrap " << _Name << " take " << amount << " points of damage!\n";
	this->setHitPoints(this->getHitPoints() - amount);
}

void	ScavTrap::beRepaired(unsigned int amount)
{
	std::cout << "ScavTrap " << _Name << " repaired " << amount << " points of energy!\n";
	this->setHitPoints(this->getHitPoints() + amount);
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->getName() << " Enter gate guard mode\n";
}
