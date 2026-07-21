/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 17:18:40 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

# include <iostream>
# include <string>

class AMateria;

class ICharacter
{
protected:
	unsigned int	_Index;
	std::string		_Name;
	AMateria*		_Iventaire[4];
public:
	ICharacter();
	virtual ~ICharacter() {}
	
	void	setName(std::string name);
	virtual std::string const & getName() const = 0;
	void	setIndex(int index);
	virtual int const & getIndex() const = 0;
	
	virtual void equip(AMateria* m) = 0;
	virtual void unequip(int idx) = 0;
	virtual void use(int idx, ICharacter& target) = 0;
};

#endif
