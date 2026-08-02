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
