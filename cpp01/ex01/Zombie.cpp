/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 19:10:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 19:46:39 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
	_name = name;
}

Zombie::Zombie()
{}

Zombie::~Zombie()
{
	std::cout << getName() << ": " << "delete" << std::endl;
}

std::string	Zombie::getName()
{
	return (_name);
}

void	Zombie::setName(std::string name)
{
	_name = name;
}

void	Zombie::announce( void )
{
	std:: cout << getName() << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}
