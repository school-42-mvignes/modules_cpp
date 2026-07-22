/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:24:29 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 09:52:16 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

/*----------CONSTRUCTEUR----------*/
Ice::Ice() : AMateria("ice") {}

Ice::Ice(Ice const& copy) : AMateria(copy) {}

Ice::~Ice() {}

Ice&	Ice::operator=(Ice const& copy)
{
	//if (this != &copy)
	//	this->setType(copy.getType());
	(void)copy;
	return (*this);
}

/*----------UTILS----------*/
void	Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
}

AMateria* Ice::clone() const
{
	return (new Ice (*this));
}
