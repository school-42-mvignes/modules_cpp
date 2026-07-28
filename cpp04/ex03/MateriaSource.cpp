/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:18:29 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 15:11:03 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"
#include "AMateria.hpp"

/*----------CONSTRUCTEUR----------*/
MateriaSource::MateriaSource() : IMateriaSource()
{
	this->_Index = 0;
	for (int i = 0; i < 4; i++)
		this->_Materias[i] = 0;
}

MateriaSource::MateriaSource(MateriaSource const& copy) : IMateriaSource()
{
	if (this != &copy)
	{
		this->_Index = copy._Index;
		for (int i = 0; i < 4; i++)
		{
			if (copy._Materias[i])
				this->_Materias[i] = copy._Materias[i]->clone();
			else
				this->_Materias[i] = 0;
		}
	}
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 4; i++)
		if (this->_Materias[i])
			delete this->_Materias[i];
}

MateriaSource&	MateriaSource::operator=(MateriaSource const& copy)
{
	if (this != &copy)
	{
			for (int i = 0; i < 4; i++)
			{
					if (this->_Materias[i])
							delete this->_Materias[i];
			}
			this->_Index = copy._Index;
			for (int i = 0; i < 4; i++)
			{
					if (copy._Materias[i])
							this->_Materias[i] = copy._Materias[i]->clone();
					else
							this->_Materias[i] = 0;
			}
	}
	return (*this);
}

/*----------UTILS----------*/
void	MateriaSource::learnMateria(AMateria* m)
{
	for(int i = 0; i < 4; i++)
	{
		if (this->_Materias[i] == 0)
		{
			this->_Materias[i] = m->clone();
			break;
		}
		else if (i == 3)
			std::cout << RED << GRAS << SOULIGNER "ERROR:" RESET << RED << GRAS << " Materias is full\n" << RESET;
		// else if (i == 3 && this->_Materias[i] != 0)
		// {
		// 	std::cout << RED << GRAS << SOULIGNER "ERROR:" RESET << RED << GRAS << " Materials already inisifying\n" << RESET;
		// 	break;
		// }
	}
	delete m;
}

AMateria*	MateriaSource::createMateria(std::string const& type)
{
	for (int i = 0; i < 4; i++)
	{
		if (this->_Materias[i] && this->_Materias[i]->getType() == type)
			return (this->_Materias[i]->clone());
	}
	// std::cout << "DEBUG\n\n";
	return (0);
}
