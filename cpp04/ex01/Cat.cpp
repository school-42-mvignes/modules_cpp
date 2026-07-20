/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:49:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/19 21:43:11 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

/*----------CONSTRUCTEUR----------*/
Cat::Cat() : Animal("Cat")
{
	this->_Brain = new Brain();
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::Cat(std::string src) : Animal(src)
{
	this->SetType("Cat");
	this->_Brain = new Brain();
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::Cat(const Cat& copy) : Animal(copy)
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
		Animal::operator=(copy);
		*this->_Brain = *copy._Brain;
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	Cat::makeSound() const
{
	std::cout << "Miaou Miaou\n";
}
