/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:49 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Brain.hpp"

/*----------CONSTRUCTEUR----------*/
Dog::Dog() : AAnimal("Dog")
{
	this->_Brain = new Brain();
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::Dog(std::string src) : AAnimal(src)
{
	this->SetType("Dog");
	this->_Brain = new Brain();
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::Dog(const Dog& copy) : AAnimal(copy)
{
	this->_Brain = new Brain(*copy._Brain);
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": create\n";
}

Dog::~Dog()
{
	delete this->_Brain;
	std::cout << MAGENTA << "Dog " << GRAS << this->getType() << RESET << ": delete\n";
}

Dog&	Dog::operator=(const Dog& copy)
{
	if (this != &copy)
	{
		AAnimal::operator=(copy);
		*this->_Brain = *copy._Brain;
	}
	return (*this);
}

/*----------GAMEPLAY----------*/
void	Dog::makeSound() const
{
	std::cout << "Wouf Wouf\n";
}

Brain*	Dog::GetBrain() const
{
	// printf("Brain in getBrain = %p\n", this->type)
	return (this->_Brain);
}

// void	Dog::AddIdea(std::string value, unsigned int index)
// {
// 	// Brain::AddIdea(value, index);
// 	this->_Brain->ideas[index] = value;
// }

// void	Dog::PrintIdeas()
// {
// 	for (int i = 0; i < 100; i++)
// 		std::cout << "ideas numero: " << i << " = " << this->_Brain->ideas[i] << "\n";
// }

// std::string	Dog::GetIdea(unsigned int index)
// {
// 	// this->Brain::_Brain.GetIdea(index);
// 	return (this->_Brain->ideas[index]);
// }
