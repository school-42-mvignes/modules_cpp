/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:25:00 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 06:40:31 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
# define CURE_HPP

# include "AMateria.hpp"
# include "Character.hpp"

class Cure : public AMateria
{
public:
	Cure();
	Cure(Cure const& copy);
	~Cure();
	Cure&	operator=(Cure const& copy);

	AMateria* clone() const;
	void	use(ICharacter& target);
};

#endif
