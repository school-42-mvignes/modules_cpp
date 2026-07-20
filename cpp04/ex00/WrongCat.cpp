/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:11:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/18 08:41:34 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

/*----------CONSTRUCTEUR----------*/
WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
	std::cout << GREEN << "WrongCat " << GRAS << this->getType() << RESET << ": create\n";
}

WrongCat::WrongCat(std::string src) : WrongAnimal(src)
{
	std::cout << GREEN << "WrongCat " << GRAS << this->getType() << RESET << ": create\n";
}

WrongCat::WrongCat(const WrongCat& copy) : WrongAnimal(copy)
{
	std::cout << GREEN << "WrongCat " << GRAS << this->getType() << RESET << ": create\n";
}

WrongCat::~WrongCat()
{
	std::cout << GREEN << "WrongCat " << GRAS << this->getType() << RESET << ": delete\n";
}

WrongCat&	WrongCat::operator=(const WrongCat& copy)
{
	if (this != &copy)
	{
		WrongAnimal::operator=(copy);
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	WrongCat::makeSound() const
{
	std::cout << "Miaou Miaou\n";
}
