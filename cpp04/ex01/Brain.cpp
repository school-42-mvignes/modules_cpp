/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 16:30:32 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/19 21:52:12 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

/*----------CONSTRUCTEUR----------*/
Brain::Brain()
{
	std::cout << GREEN << "Brain " << GRAS << RESET << ": create\n";
}

Brain::Brain(std::string value, unsigned int nb)
{
	if (nb > 100)
		nb = 100;
	for (unsigned int i = 0; i < nb; i++)
		this->ideas[i] = value[i];
	std::cout << GREEN << "Brain " << GRAS << RESET << ": create\n";
}

Brain::Brain(const Brain &copy)
{
	for (int i = 0; i < 100; i++)
		this->ideas[i] = copy.ideas[i];
	std::cout << GREEN << "Brain " << GRAS << RESET << ": create\n";
}

Brain::~Brain()
{
	std::cout << GREEN << "Brain " << GRAS << RESET << ": delete\n";
}

Brain&	Brain::operator=(const Brain &copy)
{
	if (this != &copy)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = copy.ideas[i];
	}
	return (*this);
}

/*----------UTILS----------*/
