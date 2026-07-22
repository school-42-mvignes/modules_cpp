/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:24:40 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 06:40:29 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

# include "AMateria.hpp"
# include "Character.hpp"

class Ice : public AMateria
{
public:
	Ice();
	Ice(Ice const& copy);
	~Ice();
	Ice&	operator=(Ice const& copy);

	AMateria* clone() const;
	void	use(ICharacter& target);
};

#endif
