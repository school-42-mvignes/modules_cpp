/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 15:31:08 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/03 14:32:45 by mvignes          ###   ########.fr       */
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
	void		announce( void );
	
	Zombie( std::string name );
	~Zombie();
};

void		randomChump( std::string name );
Zombie*		newZombie( std::string name );

#endif
