/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 22:05:57 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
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
