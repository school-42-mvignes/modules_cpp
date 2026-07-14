/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 18:56:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/14 09:30:41 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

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
