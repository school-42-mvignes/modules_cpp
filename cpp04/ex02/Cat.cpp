/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:49:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

/*----------CONSTRUCTEUR----------*/
Cat::Cat() : AAnimal("Cat")
{
	this->_Brain = new Brain();
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::Cat(std::string src) : AAnimal(src)
{
	this->SetType("Cat");
	this->_Brain = new Brain();
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::Cat(const Cat& copy) : AAnimal(copy)
{
	this->_Brain = new Brain(*copy._Brain);
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::~Cat()
{
	delete _Brain;
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": delete\n";
}

Cat&	Cat::operator=(const Cat& copy)
{
	if (this != &copy)
	{
		AAnimal::operator=(copy);
		*this->_Brain = *copy._Brain;
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	Cat::makeSound() const
{
	std::cout << "Miaou Miaou\n";
}

Brain*	Cat::GetBrain() const
{
	return (this->_Brain);
}
