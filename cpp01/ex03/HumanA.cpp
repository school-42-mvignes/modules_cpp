/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:21:48 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 22:33:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon& w): _name(name), _w(w) {}

HumanA::~HumanA()
{
	std:: cout << "Destroy " << _name << std::endl;
}

void	HumanA::attack()
{
	std:: cout << _name << " attacks with their " << _w.getType() << std::endl;
}
