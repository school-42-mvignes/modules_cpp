/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:33:22 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 13:38:42 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main(void)
{
	std::cout << "TEST Brain :\n";
	{
		std::cout << GRAS << "\nDEBUT TEST AVEC DOGO\n" << RESET;
		
		Dog*		dogo = new Dog();
		Dog*		copy_dog = new Dog(*dogo);

		std::cout << "adress memory is : " << dogo->GetBrain() << '\n';
		std::cout << "adress memory is : " << copy_dog->GetBrain() << '\n';
		Brain*		Brain_dogo = dogo->GetBrain();


		std::cout << dogo->getType() << "\n";
		Brain_dogo->AddIdea("MANGER MANGER MANGER");		// index 0
		Brain_dogo->AddIdea("MANGER BOIRE MANGER");			// index 1
		Brain_dogo->AddIdea("MANGER MANGER BOIRE");			// index 2
		Brain_dogo->AddIdea("BOIRE MANGER BOIRE");			// index 3
		Brain_dogo->ModifIdea("J'AI MODIFIER LA VALEUR", 2);
		// std::cout << Brain_dogo->GetIdea(0) << "\n";
		std::cout << GRAS << "\nPremier print\n" << RESET;
		Brain_dogo->PrintAllIdeas();
		Brain*		brain_dog2 = dogo->GetBrain();
		std::cout << GRAS << "\nDeuxieme print\n" << RESET;
		brain_dog2->PrintAllIdeas();
		
		// delete Brain_dogo;
		delete dogo;
		delete copy_dog;
		std::cout << GRAS << "\nFIN DES TESTS AVEC DOGO\n\n\n" << RESET;




		std::cout << GRAS << "\n\n\nDEBUT TEST AVEC CATO :\n\n" << RESET;
		
		const Cat*	Cato = new Cat();
		Cat*		copy_Cat = new Cat(*Cato);

		std::cout << "adress memory is : " << Cato->GetBrain() << '\n';
		std::cout << "adress memory is : " << copy_Cat->GetBrain() << '\n';
		Brain*		Brain_Cato = Cato->GetBrain();

		std::cout << Cato->getType() << "\n";
		Brain_Cato->AddIdea("MANGER MANGER MANGER");		// index 0
		Brain_Cato->AddIdea("MANGER BOIRE MANGER");			// index 1
		Brain_Cato->AddIdea("MANGER MANGER BOIRE");			// index 2
		Brain_Cato->AddIdea("BOIRE MANGER BOIRE");			// index 3
		Brain_Cato->ModifIdea("J'AI MODIFIER LA VALEUR", 2);
		// std::cout << Brain_Cato->GetIdea(0) << "\n";
		std::cout << GRAS << "\nPremier print\n" << RESET;
		Brain_Cato->PrintAllIdeas();
		Brain*		brain_cat2 = Cato->GetBrain();
		std::cout << GRAS << "\nDeuxieme print\n" << RESET;
		brain_cat2->PrintAllIdeas();
		
		delete Cato;
		delete copy_Cat;
		std::cout << GRAS << "\n\nFIN DES TESTS AVEC CATO\n" << RESET;
	}



	std::cout << GREEN << GRAS << "\n\n\nTEST horde :\n" << RESET;
	{
		const int	nb_array = 10;
		Animal*	horde[nb_array];

		std::cout << GRAS << "\nCreation de la horde la premiere moitier de la horde:\n" << RESET;
		for (int i = 0; i < nb_array / 2; i++)
			horde[i] = new Dog();

		std::cout << GRAS << "\nCreation de la horde la deuxieme moitier de la horde:\n" << RESET;
		for (int i = nb_array / 2; i < nb_array; i++)
			horde[i] = new Cat();

		std::cout << GRAS << "\nmakeSound de la horde:\n" << RESET;
		for (int i = 0; i < nb_array; i++)
			horde[i]->makeSound();

		std::cout << GRAS << "\ndestruction de la hore:\n" << RESET;
		for (int i = 0; i < nb_array; i++)
			delete	horde[i];
		std::cout << GRAS << "FIN DES TESTS AVEC HORDE:\n" << RESET;
	}
	return (0);
}
