/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 15:24:41 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/15 08:54:58 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
public:
	ScavTrap();
	ScavTrap(std::string const name);
	ScavTrap(const ScavTrap& copy);
	ScavTrap&	operator=(const ScavTrap& copy);
	~ScavTrap();

	void		attack(const std::string& target);
	void		guardGate();
};

#endif
