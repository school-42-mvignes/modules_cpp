/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:51 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/12 17:59:58 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"

/*----------CONSTRUCTEUR----------*/
ClapTrap::ClapTrap(std::string name) : _Name(name), _Hit_points(10), _Energy_points(10), _Attack_damage(0)
{}

ClapTrap::ClapTrap() : _Name("bob"), _Hit_points(10), _Energy_points(10), _Attack_damage(0) {}

ClapTrap::~ClapTrap() {}

ClapTrap::ClapTrap(const ClapTrap& copy)
{
	*this = copy;
}

ClapTrap	&ClapTrap::operator=(const ClapTrap &copy)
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
std::string	ClapTrap::getName()
{
	return (this->_Name);
}

int	ClapTrap::getHitPoints()
{
	return (this->_Hit_points);
}

int	ClapTrap::getEnergyPoints()
{
	return (this->_Energy_points);
}

int	ClapTrap::getAttackDamage()
{
	return (this->_Attack_damage);
}

void	ClapTrap::setName(std::string name)
{
	this->_Name = name;
}

void		ClapTrap::setHitPoints(int data)
{
	this->_Hit_points = data;
}

void		ClapTrap::setEnergyPoints(int data)
{
	this->_Energy_points = data;
}

void		ClapTrap::setAttackDamage(int data)
{
	this->_Attack_damage = data;
}


/*----------GAMEPLAY----------*/
void	ClapTrap::attack(const std::string& target)
{
	std::cout << "Claptrap " << _Name << " attacks " << target << ", causing " << this->getAttackDamage() << " points of damage!\n";
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "Claptrap " << _Name << " take " << amount << " points of damage!\n";
	this->setEnergyPoints(this->getEnergyPoints() - amount);
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	std::cout << "Claptrap " << _Name << " repaired " << amount << " points of energy!\n";
	this->setEnergyPoints(this->getEnergyPoints() + amount);
}
