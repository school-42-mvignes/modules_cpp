/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:17:53 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 17:09:20 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character(std::string name) : ICharacter()
{
	this->setName(name);
}

Character::Character() : ICharacter()
{
	this->setName("DEFAULT");
}

Character::Character(Character const& copy) : ICharacter()
{
	this->setName(copy.getName());
}

Character::~Character()
{}

// Character&	Character::operator=(const Character& copy)
// {
// 	if (this != &copy)
// 		this->setName(copy.getName());
// 	return (*this);
// } // ca fonctionne pas, je ne sais pas pourquoi
