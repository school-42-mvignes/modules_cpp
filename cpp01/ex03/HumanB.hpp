/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/14 09:30:41 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

#include "HumanA.hpp"
#include "Weapon.hpp"
#include <iostream>
#include <string>

class HumanB
{
private:
	std::string	_name;
	Weapon*		_w;

public:
	HumanB(std::string name);
	~HumanB();

	void	setWeapon(Weapon& w);
	void	attack();
};

#endif
