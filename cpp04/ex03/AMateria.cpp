/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:34:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 17:08:39 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{
	this->type = "Default";
}

AMateria::AMateria(AMateria const& copy) : type(copy.type)
{
	this->type = copy.getType();
}

AMateria&	AMateria::operator=(const AMateria& copy)
{
	if (this != &copy)
	{
		this->type = copy.getType();
	}
	return (*this);
}

AMateria::~AMateria()
{}

std::string const&	AMateria::getType() const
{
	return (this->type);
}

void	AMateria::setType(std::string src)
{
	this->type = src;
}
