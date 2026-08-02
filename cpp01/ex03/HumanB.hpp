/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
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
