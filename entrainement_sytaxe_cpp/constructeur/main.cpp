/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 14:57:31 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 15:16:39 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "constructeur.hpp"

int	main()
{
	{
		while (1)
		{
			Player	player0;
			
		}
	}
	Player	player1("Player1", 5, 2, 4);
	Player	Player2("Player2", 5, 2, 1);
	Player	player3("Player3", 5, 2, 7);

	std:: cout << player1.m_name << std::endl;

}
