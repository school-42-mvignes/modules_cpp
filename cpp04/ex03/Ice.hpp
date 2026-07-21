/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:24:40 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 16:35:31 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

# include "AMateria.hpp"
# include "Character.hpp"

class Ice : public AMateria
{
private:
	unsigned int	_index;
public:
	Ice();
	Ice(Ice const& copy);
	~Ice();
	Ice&	operator=(Ice const& copy);

	AMateria* clone() const;
	void	use(ICharacter& target);
};

#endif
