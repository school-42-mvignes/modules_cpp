/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 15:24:41 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/12 18:17:52 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
private:
	std::string	_Name;
	int			_Hit_points;
	int			_Energy_points;
	int			_Attack_damage;

public:
	ScavTrap();
	ScavTrap(std::string name);
	ScavTrap(const ScavTrap& copy);
	ScavTrap&	operator=(const ScavTrap& copy);
	~ScavTrap();

	std::string	getName();
	int			getHitPoints();
	int			getEnergyPoints();
	int			getAttackDamage();
	void		setName(std::string name);
	void		setHitPoints(int data);
	void		setEnergyPoints(int data);
	void		setAttackDamage(int data);

	void		attack(const std::string& target);
	void		takeDamage(unsigned int amount);
	void		beRepaired(unsigned int amount);
	void		guardGate();
};
