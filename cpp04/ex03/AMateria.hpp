/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:34:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 21:28:21 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <iostream>
# include <string>

class ICharacter;

class AMateria
{
protected:
	std::string	type;
public:
	AMateria(std::string const& type);
	AMateria(AMateria const& copy);
	virtual ~AMateria();
	AMateria&	operator=(AMateria const& copy);

	std::string const&	getType() const;
	virtual AMateria* clone() const = 0;
	virtual void	use(ICharacter& target);
};

AMateria::AMateria(std::string const& type)
{
	this->type = type;
}

AMateria::AMateria(AMateria const& copy) : type(copy.type)
{}

AMateria&	AMateria::operator=(const AMateria& copy)
{
	if (this != &copy)
	{
		this->type = copy.type;
	}
	return (*this);
}

AMateria::~AMateria()
{}


#endif
