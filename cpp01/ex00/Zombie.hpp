/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 15:31:08 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 19:01:07 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>

class Zombie
{
private:
	std::string _name;

public:
	std::string	getName();
	void		announce( void );
	
	Zombie( std::string name );
	~Zombie();
};

void		randomChump( std::string name );
Zombie*		newZombie( std::string name );
