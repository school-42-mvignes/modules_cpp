/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:49 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/19 21:41:42 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Brain.hpp"

/*----------CONSTRUCTEUR----------*/
Dog::Dog() : Animal("Dog")
{
	this->_Brain = new Brain();
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::Dog(std::string src) : Animal(src)
{
	this->SetType("Dog");
	this->_Brain = new Brain();
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::Dog(const Dog& copy) : Animal(copy)
{
	this->_Brain = new Brain(*copy._Brain);
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::~Dog()
{
	delete _Brain;
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": delete\n";
}

Dog&	Dog::operator=(const Dog& copy)
{
	if (this != &copy)
	{
		Animal::operator=(copy);
		*this->_Brain = *copy._Brain;
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	Dog::makeSound() const
{
	std::cout << "Wouf Wouf\n";
}
