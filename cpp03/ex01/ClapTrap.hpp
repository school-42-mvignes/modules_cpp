/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:54 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/15 08:54:51 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap
{
private:
	std::string	_Name;
	int			_Hit_points;
	int			_Energy_points;
	int			_Attack_damage;

public:
	ClapTrap();
	ClapTrap(std::string const name);
	ClapTrap(const ClapTrap& copy);
	ClapTrap&	operator=(const ClapTrap& copy);
	~ClapTrap();


	std::string	getName() const;
	int			getHitPoints() const;
	int			getEnergyPoints() const;
	int			getAttackDamage() const;
	void		setName(std::string name);
	void		setHitPoints(int data);
	void		setEnergyPoints(int data);
	void		setAttackDamage(int data);

	void		attack(const std::string& target);
	void		takeDamage(unsigned int amount);
	void		beRepaired(unsigned int amount);
};

#endif
