/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 17:45:52 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 10:52:42 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

int	main()
{
	srand((unsigned)time(NULL));
	Base	*one;
	Base	*two;
	Base	*three;

	one = generate();
	two = generate();
	three = generate();

	system("clear");
	std::cout << BLUE << GRAS << "First time identify used on pointers:\n" << RESET;
	identity(one);
	identity(two);
	identity(three);

	std::cout << BLUE << GRAS << "\nFirst time identify used on references:\n" << RESET;
	identity(*one);
	identity(*two);
	identity(*three);


	delete one;
	delete two;
	delete three;
}