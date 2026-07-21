/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:25:07 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 16:36:06 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure() : AMateria()
{
	this->setType("Cure");
}

Cure::Cure(Cure const& copy) : AMateria(copy)
{
	this->setType(copy.getType());
}

Cure::~Cure()
{}

Cure&	Cure::operator=(Cure const& copy)
{
	if (this != &copy)
		this->setType(copy.getType());
	return (*this);
}

void	Cure::use(ICharacter& target)
{
	std::cout << "* heals <" << target.getName() << "wounds *\n";
}
