/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:49:07 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 20:57:51 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat : public AAnimal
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