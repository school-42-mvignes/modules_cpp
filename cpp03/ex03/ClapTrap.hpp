/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 14:45:54 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/30 20:02:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>
#include <string>
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define RESET "\033[0m"

class ClapTrap
{
protected:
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

	void		name();
};

#endif
