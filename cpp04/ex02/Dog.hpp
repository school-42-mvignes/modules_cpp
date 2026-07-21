/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:48:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 20:57:57 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal
{
private:
	Brain*	_Brain;
public:
	Dog();
	Dog(std::string src);
	Dog(const Dog& copy);
	~Dog();
	Dog& operator=(const Dog& copy);

	void		makeSound() const;
	virtual Brain*		GetBrain() const;
};

#endif