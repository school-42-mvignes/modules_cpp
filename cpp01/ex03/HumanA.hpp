/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 20:56:59 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "HumanB.hpp"
#include "Weapon.hpp"
#include <iostream>
#include <string>

class HumanA
{
private:
	std::string	_name;
	Weapon		_w;

public:
	HumanA(std::string name, Weapon w);
	~HumanA();

	void	attack();
};
