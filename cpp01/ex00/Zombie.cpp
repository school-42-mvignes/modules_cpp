/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 15:50:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 18:51:31 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
	_name = name;
}

Zombie::~Zombie()
{
	std::cout << getName() << ": " << "delete" << std::endl;
}

std::string	Zombie::getName()
{
	return (_name);
}

void	Zombie::announce( void )
{
	std:: cout << getName() << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}
