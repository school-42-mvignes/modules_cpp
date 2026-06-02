/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 22:29:11 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Weapon.hpp"
#include "HumanB.hpp"
#include <iostream>
#include <string>

class HumanA
{
private:
	std::string	_name;
	Weapon&		_w;

public:
	HumanA(std::string name, Weapon& w);
	~HumanA();

	void	attack();
};
