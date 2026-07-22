/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:18:35 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 09:53:25 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"

class	AMateria;

class MateriaSource : public IMateriaSource
{
private:
	AMateria*		_Materias[4];
	unsigned int	_Index;
public:
	MateriaSource();
	MateriaSource(MateriaSource const& copy);
	~MateriaSource();
	MateriaSource&	operator=(MateriaSource const& copy);

	void		learnMateria(AMateria* m);
	AMateria*	createMateria(std::string const & type);
};

#endif
