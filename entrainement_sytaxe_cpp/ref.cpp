/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ref.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 11:59:03 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 12:38:01 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>


void	foo(int *a)
{
	*a = 42;
}

void	foo(int &a)
{
	a = 42;
}

int	main()
{
	int	a = 5;
	
	// pointeur
	int	*ptr1 = &a;
	// int	*ptr2 = nullptr;
	
	// référence
	int &ref = a; // = a la valeur de a // obligatoirement initialiser contrairement au ptr // peut pas etre null
	ref = 7;

	std:: cout << "valeur de ref = " << ref << std::endl;
	// std:: cout << *ref << std::endl; // marche pas
	std:: cout << "adresse de ref = " << &ref << std::endl;
	std:: cout << std::endl << "passage au ptr:" << std::endl;
	std:: cout << "valeur de ptr = " << ptr1 << std::endl;
	std:: cout << "pointeur de ptr = " << *ptr1 << std::endl;
	std:: cout << "adresse de ptr = " << &ptr1 << std::endl;


	std:: cout << std::endl << "Passage au autre test avec les fonctions qui modifie les valeurs:" << std::endl << std::endl;
	int	test_fonction = 0;
	foo(&test_fonction);
	std:: cout << "Variable apres fonction par pointeur = " << test_fonction << std::endl;
	foo(test_fonction);
	std:: cout << "Variable apres fonction par reference = " << test_fonction << std::endl;
	return (0);
}