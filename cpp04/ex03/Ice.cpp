/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:24:29 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 16:35:46 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : AMateria()
{
	this->setType("Ice");
}

Ice::Ice(Ice const& copy) : AMateria(copy)
{
	this->setType(copy.getType());
}

Ice::~Ice()
{}

Ice&	Ice::operator=(Ice const& copy)
{
	if (this != &copy)
		this->setType(copy.getType());
	return (*this);
}

void	Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
}
