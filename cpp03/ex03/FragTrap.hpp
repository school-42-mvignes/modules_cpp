/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 12:41:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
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
