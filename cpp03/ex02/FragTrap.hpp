/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 12:41:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/15 08:07:39 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
