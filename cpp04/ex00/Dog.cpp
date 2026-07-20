/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:49 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/18 08:41:02 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

/*----------CONSTRUCTEUR----------*/
Dog::Dog() : Animal("Dog")
{
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::Dog(std::string src) : Animal(src)
{
	this->SetType("Dog");
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::Dog(const Dog& copy) : Animal(copy)
{
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::~Dog()
{
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": delete\n";
}

Dog&	Dog::operator=(const Dog& copy)
{
	if (this != &copy)
	{
		Animal::operator=(copy);
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	Dog::makeSound() const
{
	std::cout << "Wouf Wouf\n";
}
