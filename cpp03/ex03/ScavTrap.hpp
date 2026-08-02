/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 15:24:41 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
protected:
	static const int	HIT_POINTS;
	static const int	ENERGY_POINTS;
	static const int	ATTACK_DAMAGE;

public:
	ScavTrap();
	ScavTrap(std::string const name);
	ScavTrap(const ScavTrap& copy);
	ScavTrap&	operator=(const ScavTrap& copy);
	~ScavTrap();

	void		guardGate();
	void		attack(const std::string& target);
};

#endif
