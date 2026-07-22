/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:18:03 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 13:00:37 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ICharacter.hpp"
# define RED "\033[0;31m"
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define ITALIQUE "\033[3m"
# define SOULIGNER "\033[4m"
# define RESET "\033[0m"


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
