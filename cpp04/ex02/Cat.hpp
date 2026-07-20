/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:49:07 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 17:42:29 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
private:
	Brain*	_Brain;
public:
	Cat();
	Cat(std::string src);
	Cat(const Cat& copy);
	~Cat();
	Cat& operator=(const Cat& copy);

	void		makeSound() const;
	virtual Brain*		GetBrain() const;
};

#endif