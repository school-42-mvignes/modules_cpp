/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:25:07 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 09:52:08 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

/*----------CONSTRUCTEUR----------*/
Cure::Cure() : AMateria("cure") {}

Cure::Cure(Cure const& copy) : AMateria(copy) {}

Cure::~Cure() {}

Cure&	Cure::operator=(Cure const& copy)
{
	//if (this != &copy)
	//	this->setType(copy.getType());
	(void)copy;
	return (*this);
}

/*----------UTILS----------*/
void	Cure::use(ICharacter& target)
{
	std::cout << "* heals " << target.getName() << "'s wounds *\n";
}

AMateria* Cure::clone() const
{
	return (new Cure (*this));
}
