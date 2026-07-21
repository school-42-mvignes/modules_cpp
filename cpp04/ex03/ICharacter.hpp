/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 21:45:45 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

# include <iostream>
# include <string>

class AMateria;

class ICharacter
{
public:
	ICharacter();
	virtual ~ICharacter() {}
	virtual std::string const & getName() const = 0;
	virtual void equip(AMateria* m) = 0;
	virtual void unequip(int idx) = 0;
	virtual void use(int idx, ICharacter& target) = 0;
};

ICharacter::ICharacter()
{}

ICharacter::ICharacter(ICharacter const& copy)
{}

ICharacter&	ICharacter::operator=(const ICharacter& copy)
{
//	if (this != &copy)
//	{
//		this = copy;
//	}
	return (*this);
}

#endif
