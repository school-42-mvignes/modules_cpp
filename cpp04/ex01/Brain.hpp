/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 16:30:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/17 16:38:45 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

# include "Cat.hpp"
# include "Dog.hpp"

class Brain
{
private:
	std::string	ideas[100];
public:
	Brain();
	Brain(/* args */);
	Brain(const Brain &copy);
	~Brain();
	Brain&	operator=(const Brain &copy);
};

Brain::Brain()
{
	std::cout << GREEN << "Brain " << GRAS << RESET << ": create\n";
}

Brain::Brain(/* args */)
{
	std::cout << GREEN << "Brain " << GRAS << RESET << ": create\n";
}

Brain::Brain(const Brain &copy)
{
	// jsp pas copier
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
		// copier le tableau ideas ?
	}
	return (*this);
}

#endif
