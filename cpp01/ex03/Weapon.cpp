/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/15 12:58:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string name): _name(name) {}

Weapon::~Weapon()
{}

void	Weapon::setType(std::string name)
{
	_name = name;
}

const std::string&	Weapon::getType() const
{
	return (_name);
}
