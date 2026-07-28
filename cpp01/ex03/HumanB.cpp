/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:14 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 22:33:18 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name), _w(NULL) {}

HumanB::~HumanB()
{
	std:: cout << "Destroy " << _name << std::endl;
}

void	HumanB::setWeapon(Weapon& w)
{
	_w = &w;
}

void	HumanB::attack()
{
	if (_w)
		std:: cout << _name << " attacks with their " << _w->getType() << std::endl;
	else
		std:: cout << _name << " attack without a weapon" << std::endl;
}
