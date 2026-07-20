/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:49:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/18 08:40:50 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

/*----------CONSTRUCTEUR----------*/
Cat::Cat() : Animal("Cat")
{
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::Cat(std::string src) : Animal(src)
{
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::Cat(const Cat& copy) : Animal(copy)
{
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": create\n";
}

Cat::~Cat()
{
	std::cout << GREEN << "Cat " << GRAS << this->getType() << RESET << ": delete\n";
}

Cat&	Cat::operator=(const Cat& copy)
{
	if (this != &copy)
	{
		Animal::operator=(copy);
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	Cat::makeSound() const
{
	std::cout << "Miaou Miaou\n";
}
