/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:18:03 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 17:09:08 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ICharacter.hpp"

class AMateria;

class Character : public ICharacter
{
public:
	Character();
	Character(std::string name);
	~Character();
	// Character&	operator=(const Character& copy);

	// void equip(AMateria* m);
	// void unequip(int idx);
	// void use(int idx, Character& target);
};

#endif
