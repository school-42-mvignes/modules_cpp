/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:33:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

/*----------CONSTRUCTEUR----------*/
Animal::Animal() : type("DEFAULT")
{
	std::cout << BLUE << "Animal " << GRAS << this->getType() << RESET << ": create\n";
}

Animal::Animal(std::string src)  : type(src)
{
	std::cout << BLUE << "Animal " << GRAS << this->getType() << RESET << ": create\n";
}

Animal::Animal(Animal const &copy) : type(copy.type)
{
	std::cout << BLUE << "Animal " << GRAS << this->getType() << RESET << ": create\n";
}

Animal::~Animal()
{
	std::cout << BLUE << "Animal " << GRAS << this->getType() << RESET << ": delete\n";
}

Animal&	Animal::operator=(const Animal& copy)
{
	if (this != &copy)
	{
		this->type = copy.type;
	}
	return (*this);
}


/*----------UTILS----------*/
std::string	Animal::getType() const
{
	return (this->type);
}

void		Animal::SetType(std::string src)
{
	this->type = src;
}

/*----------GAMEPLAY----------*/
void	Animal::makeSound() const
{
	std::cout << "Humm Humm\n";
}
