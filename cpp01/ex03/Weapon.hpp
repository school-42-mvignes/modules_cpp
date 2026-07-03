/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:22:53 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/15 12:58:29 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

#pragma once
#include <iostream>
#include <string>

class Weapon
{
private:
	std::string	_name;

public:
	Weapon(std::string name);
	~Weapon();

	void		setType(std::string name);
	std::string	getType();
};

#endif
