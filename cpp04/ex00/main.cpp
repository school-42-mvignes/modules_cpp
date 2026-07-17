/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:33:22 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/17 16:08:27 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main(void)
{
	std::cout << "TEST CORRECT :\n";
	{
		const Animal*	meta = new Animal();
		const Animal*	j = new Dog();
		const Animal*	i = new Cat();
		std::cout << "The type of meta is : " << meta->getType() << " " << std::endl;
		std::cout << "The type of j is : " << j->getType() << " " << std::endl;
		std::cout << "The type of i is : " << i->getType() << " " << std::endl;
		meta->makeSound();
		j->makeSound();
		i->makeSound();

		delete meta;
		delete j;
		delete i;
	}
	std::cout << "\n\n\nTEST PAS CORRECT MAIS DEMANDER DANS LE SUJET :\n";
	{
		const WrongAnimal*	meta = new WrongAnimal();
		const WrongAnimal*	i = new WrongCat();
		std::cout << "The type of meta is : " << meta->getType() << " " << std::endl;
		std::cout << "The type of i is : " << i->getType() << " " << std::endl;
		meta->makeSound();
		i->makeSound();

		delete meta;
		delete i;
	}
	return (0);
}
