/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:51 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/16 11:58:45 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"

/*----------CONSTRUCTEUR----------*/
ClapTrap::ClapTrap(std::string const name) : _Name(name), _Hit_points(10), _Energy_points(10), _Attack_damage(0)
{
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << ": create\n";
}

ClapTrap::ClapTrap() : _Name("bob"), _Hit_points(10), _Energy_points(10), _Attack_damage(0)
{
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << ": create\n";
}

ClapTrap::~ClapTrap()
{
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << ": delete\n";
}

ClapTrap::ClapTrap(const ClapTrap& copy)
{
	*this = copy;
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << ": create\n";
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
std::string	ClapTrap::getName() const
{
	return (this->_Name);
}

int	ClapTrap::getHitPoints() const
{
	return (this->_Hit_points);
}

int	ClapTrap::getEnergyPoints() const
{
	return (this->_Energy_points);
}

int	ClapTrap::getAttackDamage() const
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
	if (this->getEnergyPoints() <= 0 || this->getHitPoints() <= 0)
		return ;
	this->setEnergyPoints(this->getEnergyPoints() - 1);
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << " attacks " << target << ", causing " << this->getAttackDamage() << " points of damage!\n";
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->getHitPoints() <= 0)
		return ;
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << " take " << amount << " points of damage!\n";
	if (amount >= (unsigned int)this->getHitPoints())
	{
		this->setHitPoints(0);
		std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << " is dead\n";
	}
	else
		this->setHitPoints(this->getHitPoints() - (int)amount);
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->getEnergyPoints() <= 0 || this->getHitPoints() <= 0)
		return ;
	this->setEnergyPoints(this->getEnergyPoints() - 1);
	std::cout << MAGENTA << "ClapTrap " << GRAS << this->getName() << RESET << " repaired " << amount << " hit points!\n";
	this->setHitPoints(this->getHitPoints() + amount);
}

void	ClapTrap::name()
{
	std::cout << "This name of ClapTrap is : " << this->getName() << "\n";
}
