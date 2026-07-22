/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:17:53 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 00:11:08 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include "AMateria.hpp"

Character::Character() : ICharacter()
{
	_Name = "DEFAULT";
	_Index = 0;
	for (int i = 0; i < 4; i++)
		this->_Iventaire[i] = 0;
}

Character::Character(std::string name) : ICharacter()
{
	_Name = name;
	_Index = 0;
	for (int i = 0; i < 4; i++)
		this->_Iventaire[i] = 0;
}

Character::Character(Character const& copy) : ICharacter()
{
	if (this != &copy)
	{
		this->_Name = copy._Name;
		this->_Index = copy._Index;
		for (int i = 0; i < 4; i++)
		{
			if (copy._Iventaire[i])
				this->_Iventaire[i] = copy._Iventaire[i]->clone();
			else
				this->_Iventaire[i] = 0;
		}
	}
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
		if (this->_Iventaire[i])
			delete this->_Iventaire[i];
}

Character&	Character::operator=(const Character& copy)
{
	if (this != &copy)
	{
			for (int i = 0; i < 4; i++)
			{
					if (this->_Iventaire[i])
							delete this->_Iventaire[i];
			}
			this->_Name = copy._Name;
			this->_Index = copy._Index;
			for (int i = 0; i < 4; i++)
			{
					if (copy._Iventaire[i])
							this->_Iventaire[i] = copy._Iventaire[i]->clone();
					else
							this->_Iventaire[i] = 0;
			}
	}
	return (*this);
}

std::string const&	Character::getName() const
{
	return (this->_Name);
}

void	Character::setName(std::string name)
{
	this->_Name = name;
}

int	Character::getIndex()
{
	return (this->_Index);
}

void	Character::setIndex(int index)
{
	this->_Index = index;
}

void Character::equip(AMateria* m)
{
	if (this->getIndex() >= 4)
		return ;
	this->_Iventaire[this->getIndex()] = m;
	this->setIndex(this->getIndex() + 1);
}

void Character::unequip(int idx)
{
	if (idx >= 4 || idx < 0)
		return ;
	this->_Iventaire[idx] = NULL;
}

void	Character::use(int idx, ICharacter& target)
{
	if (idx >= 4 || idx < 0)
		return ;
	if (this->_Iventaire[idx])
		this->_Iventaire[idx]->use(target);
}
