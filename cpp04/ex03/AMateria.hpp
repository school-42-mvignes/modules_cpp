/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:34:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 06:47:24 by vignesmatth      ###   ########.fr       */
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
	AMateria();
	AMateria(std::string const & type);
	AMateria(AMateria const& copy);
	virtual ~AMateria();
	AMateria&	operator=(AMateria const& copy);

	std::string const&	getType() const;
	void				setType(std::string type);
	virtual AMateria*	clone() const = 0;
	virtual void		use(ICharacter& target);
};

#endif
