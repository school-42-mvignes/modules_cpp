/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 14:57:31 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 15:51:02 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "class.hpp"

int	main()
{
	Player	player1("Player1", 5, 2, 4);
	Player	player2("Player2", 5, 2, 1);
	Player	player3("Player3", 5, 2, 7);

	std:: cout << player1.getname() << std::endl;

	std:: cout << player2.gethitpoints() << std::endl;
	//
	player1.setdamages(10);
	std:: cout << player1.getdamages() << std::endl;
}
