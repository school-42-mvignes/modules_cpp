/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:25:07 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 06:54:33 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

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

void	Cure::use(ICharacter& target)
{
	std::cout << "* heals " << target.getName() << "'s wounds *\n";
}

AMateria* Cure::clone() const
{
	return (new Cure (*this));
}
