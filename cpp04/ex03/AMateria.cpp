/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:34:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 12:45:51 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

/*----------CONSTRUCTEUR----------*/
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

AMateria::~AMateria() {}

AMateria&	AMateria::operator=(const AMateria& copy)
{
	(void)copy;
	return (*this);
}

/*----------UTILS----------*/
std::string const&	AMateria::getType() const
{
	return (this->type);
}

// AMateria&	AMateria::getAmateria(AMateria& src)
// {
// 	return (*this);
// }

void	AMateria::setType(std::string src)
{
	this->type = src;
}

void	AMateria::use(ICharacter& target)
{
	(void)target;
}