/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 12:41:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/15 08:54:48 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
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
