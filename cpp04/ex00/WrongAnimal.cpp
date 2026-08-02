/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:12:19 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

/*----------CONSTRUCTEUR----------*/
WrongAnimal::WrongAnimal() : type("DEFAULT")
{
	std::cout << BLUE << "WrongAnimal " << GRAS << this->getType() << RESET << ": create\n";
}

WrongAnimal::WrongAnimal(std::string src)  : type(src)
{
	std::cout << BLUE << "WrongAnimal " << GRAS << this->getType() << RESET << ": create\n";
}

WrongAnimal::WrongAnimal(WrongAnimal const &copy) : type(copy.type)
{
	std::cout << BLUE << "WrongAnimal " << GRAS << this->getType() << RESET << ": create\n";
}

WrongAnimal::~WrongAnimal()
{
	std::cout << BLUE << "WrongAnimal " << GRAS << this->getType() << RESET << ": delete\n";
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& copy)
{
	if (this != &copy)
	{
		this->type = copy.type;
	}
	return (*this);
}


/*----------UTILS----------*/
std::string	WrongAnimal::getType() const
{
	return (this->type);
}

void		WrongAnimal::SetType(std::string src)
{
	this->type = src;
}

/*----------GAMEPLAY----------*/
void	WrongAnimal::makeSound() const
{
	std::cout << "Humm Humm\n";
}
