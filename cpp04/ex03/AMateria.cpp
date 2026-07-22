/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:34:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 06:51:53 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{
	this->type = "Default";
}
AMateria::AMateria(std::string const& type)
{
	this->type = type;
}

AMateria::AMateria(AMateria const& copy) : type(copy.type)
{
	this->type = copy.getType();
}

AMateria&	AMateria::operator=(const AMateria& copy)
{
	(void)copy;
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

void		AMateria::use(ICharacter& target)
{
	(void)target;
}