/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 11:59:43 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string value): type(value) {}

Weapon::~Weapon()
{}

void	Weapon::setType(std::string value)
{
	type = value;
}

const std::string&	Weapon::getType() const
{
	return (type);
}
