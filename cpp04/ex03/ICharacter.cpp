/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 17:21:37 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ICharacter.hpp"
#include "AMateria.hpp"

ICharacter::ICharacter()
{
	_Name = "DEFAULT";
	_Index = 0;
}

ICharacter::ICharacter(ICharacter const& copy)
{
	if (this != &copy)
	{
		this->_Name = copy._Name;
	}
}

ICharacter&	ICharacter::operator=(const ICharacter& copy)
{
//	if (this != &copy)
//	{
//		this = copy;
//	}
	return (*this);
}

std::string const&	ICharacter::getName() const
{
	return (this->_Name);
}

void	ICharacter::setName(std::string name)
{
	this->_Name = name;
}

int const&	ICharacter::getIndex() const
{
	return (this->_Index);
}

void	ICharacter::setIndex(int index)
{
	this->_Index = index;
}

void ICharacter::equip(AMateria* m)
{
	if (this->getIndex() > 4)
		return ;
	this->_Iventaire[this->getIndex()] = m;
}

void ICharacter::unequip(int idx)
{
	if (idx > 4 || idx < 0)
		return ;
	this->_Iventaire[idx] = NULL;
}

void	ICharacter::use(int idx, ICharacter& target)
{
	this->_Iventaire[idx]->use(target);
}
