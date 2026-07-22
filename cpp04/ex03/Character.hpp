/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:18:03 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 23:49:07 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ICharacter.hpp"

class AMateria;

class Character : public ICharacter
{
protected:
	unsigned int	_Index;
	std::string		_Name;
	AMateria*		_Iventaire[4];
public:
	Character();
	Character(std::string name);
	Character(Character const& copy);
	~Character();
	Character&	operator=(const Character& copy);

	void				setName(std::string name);
	std::string const &	getName() const;
	void				setIndex(int index);
	int					getIndex();

	void equip(AMateria* m);
	void unequip(int idx);
	void use(int idx, ICharacter& target);
};

#endif
