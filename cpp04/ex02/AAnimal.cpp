/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:33:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 20:49:58 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

/*----------CONSTRUCTEUR----------*/
AAnimal::AAnimal() : type("DEFAULT")
{
	std::cout << BLUE << "AAnimal " << GRAS << this->getType() << RESET << ": create\n";
}

AAnimal::AAnimal(std::string src)  : type(src)
{
	std::cout << BLUE << "AAnimal " << GRAS << this->getType() << RESET << ": create\n";
}

AAnimal::AAnimal(AAnimal const &copy) : type(copy.type)
{
	std::cout << BLUE << "AAnimal " << GRAS << this->getType() << RESET << ": create\n";
}

AAnimal::~AAnimal()
{
	std::cout << BLUE << "AAnimal " << GRAS << this->getType() << RESET << ": delete\n";
}

AAnimal&	AAnimal::operator=(const AAnimal& copy)
{
	if (this != &copy)
	{
		this->type = copy.type;
	}
	return (*this);
}


/*----------UTILS----------*/
std::string	AAnimal::getType() const
{
	return (this->type);
}

void		AAnimal::SetType(std::string src)
{
	this->type = src;
}

/*----------GAMEPLAY----------*/
void	AAnimal::makeSound() const
{
	std::cout << "Humm Humm\n";
}
