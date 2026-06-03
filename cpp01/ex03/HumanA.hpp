/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/03 14:34:01 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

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

#endif
