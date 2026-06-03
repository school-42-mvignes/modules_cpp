/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 18:56:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/03 14:33:37 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#pragma once
#include <string>
#include <iostream>

class Zombie
{
private:
	std::string _name;

public:
	std::string	getName();
	void		setName(std::string name);
	void		announce( void );

	Zombie();
	Zombie(std::string name);
	~Zombie();
};

Zombie*		newZombie( std::string name );
Zombie*		zombieHorde( int N, std::string name );

#endif
