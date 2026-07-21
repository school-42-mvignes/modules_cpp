/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:25:00 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/21 16:35:55 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
# define CURE_HPP

# include "AMateria.hpp"
# include "Character.hpp"

class Cure : public AMateria
{
private:
	unsigned int _index;
public:
	Cure();
	Cure(Cure const& copy);
	~Cure();
	Cure&	operator=(Cure const& copy);

	AMateria* clone() const;
	void	use(ICharacter& target);
};

#endif
