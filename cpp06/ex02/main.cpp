/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 17:45:52 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 23:44:15 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

int	main()
{
	srand((unsigned)time(0));
	Base	*Premier;
	Base	*Deuxieme;
	Base	*Troisieme;

	Premier = generate();
	Deuxieme = generate();
	Troisieme = generate();

	system("clear");
	std::cout << BLUE << GRAS << "Premier fois identify utiliser sur des pointeurs:\n" << RESET;
	identity(Premier);
	identity(Deuxieme);
	identity(Troisieme);

	std::cout << BLUE << GRAS << "\nPremier fois identify utiliser sur des references:\n" << RESET;
	identity(*Premier);
	identity(*Deuxieme);
	identity(*Troisieme);


	delete Premier;
	delete Deuxieme;
	delete Troisieme;
}