/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 17:45:52 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 19:08:38 by mvignes          ###   ########.fr       */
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