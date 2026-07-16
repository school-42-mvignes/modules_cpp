/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 08:44:51 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/16 11:52:15 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include "FragTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{
private:
	std::string	_Name;
public:
	DiamondTrap(std::string const name);
	DiamondTrap();
	DiamondTrap(DiamondTrap const &copy);
	~DiamondTrap();
	DiamondTrap&    operator=(DiamondTrap const &copy);

	std::string	getName() const;
	void		setName(std::string name);
	void		whoAmI();
	using 		ScavTrap::attack;
};

#endif
