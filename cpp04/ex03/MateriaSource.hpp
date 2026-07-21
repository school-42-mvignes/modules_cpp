/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:18:35 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 16:34:43 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"

class	AMateria;

class MateriaSource : public IMateriaSource
{
private:
	/* data */
public:
	MateriaSource();
	MateriaSource(MateriaSource const& copy);
	~MateriaSource();
	MateriaSource&	operator=(MateriaSource const& copy);

	void		learnMateria(AMateria*);
	AMateria*	createMateria(std::string const & type);
};

MateriaSource::MateriaSource()  : IMateriaSource() {}

MateriaSource::MateriaSource(MateriaSource const& copy) : IMateriaSource()
{}
MateriaSource::~MateriaSource() {}

MateriaSource&	MateriaSource::operator=(MateriaSource const& copy)
{
	// if (this != &copy)
		// this->
	// jsp se que je dois copier
}

#endif
