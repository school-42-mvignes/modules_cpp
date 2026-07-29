/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:17:53 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 12:48:39 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include "AMateria.hpp"

/*----------CONSTRUCTEUR----------*/
Character::Character() : ICharacter()
{
	_Name = "DEFAULT";
	for (int i = 0; i < 4; i++)
		this->_Iventaire[i] = 0;
}

Character::Character(std::string name) : ICharacter()
{
	_Name = name;
	for (int i = 0; i < 4; i++)
		this->_Iventaire[i] = 0;
}

Character::Character(Character const& copy) : ICharacter()
{
	if (this != &copy)
	{
		this->_Name = copy._Name;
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

/*----------UTILS----------*/
std::string const&	Character::getName() const
{
	return (this->_Name);
}

AMateria*	Character::getAmateria(int index)
{
	return (this->_Iventaire[index]);
}


void	Character::setName(std::string name)
{
	this->_Name = name;
}

void Character::equip(AMateria* m)
{
	for (int i = 0; i < 4; i++)
	{
		if (this->_Iventaire[i] == 0)
		{
			this->_Iventaire[i] = m;
			return ;
		}
	}
	std::cout << RED << GRAS << SOULIGNER "ERROR:" RESET << RED << GRAS << " Your inventory is full \n" << RESET;
	// delete m; // <----- Amodifier car pas bon // faire un getamateria pour le recupere avant de le delete
}

void Character::unequip(int idx)
{
	if (idx >= 4 || idx < 0)
	{
		std::cout << RED << GRAS << SOULIGNER "ERROR:" RESET << RED << GRAS << " Your index unequip inventory it's not correct \n" << RESET;
		return ;
	}
	this->_Iventaire[idx] = NULL;
}

void	Character::use(int idx, ICharacter& target)
{
	if (idx >= 4 || idx < 0)
	{
		std::cout << RED << GRAS << SOULIGNER "ERROR:" RESET << RED << GRAS << " You are testing an object that is not in the inventory\n" << RESET;
		return ;
	}
	if (this->_Iventaire[idx])
		this->_Iventaire[idx]->use(target);
}
