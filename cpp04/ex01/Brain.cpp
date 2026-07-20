/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 16:30:32 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 17:18:14 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

/*----------CONSTRUCTEUR----------*/
Brain::Brain()
{
	this->_index = 0;
	std::cout << YELLOW << "Brain " << GRAS << RESET << ": create\n";
}

Brain::Brain(std::string value[], unsigned int nb)
{
	if (nb > 100)
	{
		nb = 100;
		this->_index = 100;
	}
	else
		this->_index = nb;
	for (unsigned int i = 0; i < this->_index; i++)
		this->ideas[i] = value[i];
	std::cout << YELLOW << "Brain " << GRAS << RESET << ": create\n";
}

Brain::Brain(const Brain &copy)
{
	this->_index = copy._index;
	for (unsigned int i = 0; i < this->_index; i++)
		this->ideas[i] = copy.ideas[i];
	std::cout << YELLOW << "Copy of Brain " << GRAS << RESET << ": create\n";
}

Brain::~Brain()
{
	std::cout << YELLOW << "Brain " << GRAS << RESET << ": delete\n";
}

Brain&	Brain::operator=(const Brain &copy)
{
	if (this != &copy)
	{
		this->_index = copy._index;
		for (int i = 0; i < 100; i++)
			this->ideas[i] = copy.ideas[i];
	}
	return (*this);
}

/*----------UTILS----------*/
void	Brain::ModifIdea(std::string value, unsigned int index)
{
	this->ideas[index] = value;
}

void	Brain::AddIdea(std::string value)
{
	if (this->_index >= 100)
		return ;
	this->ideas[_index] = value;
	this->_index++;
}

std::string	Brain::GetIdea(unsigned int index)
{
	return (this->ideas[index]);
}

void	Brain::PrintAllIdeas()
{
	for (unsigned int i = 0; i < this->_index; i++)
		std::cout << "ideas numero: " << i << " = " << this->GetIdea(i) << "\n";
}
