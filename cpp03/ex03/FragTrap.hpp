/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 12:41:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/16 11:20:23 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
protected:
	static const int	HIT_POINTS;
	static const int	ENERGY_POINTS;
	static const int	ATTACK_DAMAGE;

public:
	FragTrap();
	FragTrap(std::string const name);
	FragTrap(const FragTrap& copy);
	~FragTrap();
	FragTrap&	operator=(const FragTrap& copy);

	void	highFivesGuys(void);
	void	attack(const std::string& target);
};

#endif
