/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 13:38:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 13:47:27 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "player.hpp"

void	init_player(Player *players, int nb_player)
{
	for (int i = 0; i < nb_player;i++)
	{
		players[i].m_name = "player" + i;
		players[i].m_hitpoints = 5;
		players[i].m_damages = 2;
	}
}

void	print_data_all_player(Player *players, int nb_player)
{
	for (int i = 0; i < nb_player; i++)
	{
		std:: cout << "player" << i+1 << " s'appel = " << players[i].m_name << std::endl;
		std:: cout << players[i].m_name << ", c'est point de vie sont a = " << players[i].m_hitpoints << std::endl;
		std:: cout << players[i].m_name << ", c'est point de damages sont a = " << players[i].m_damages << std::endl << std::endl;
	}
}

void	one_player_is_dead(Player *players, int nb_player)
{
	for (int i = 0; i < nb_player; i++)
	{
		if (players[i].is_dead())
		{
			std:: cout << "The player" << i+1 << " is dead." << std:: endl;
		}
	}
}

int	main()
{
	int		nb_player = 3;
	Player	players[nb_player];
	
	init_player(players, nb_player);
	print_data_all_player(players, nb_player);
	
	// players[0].m_hitpoints=0;
	// print_data_all_player(players, nb_player);
	// players[1].attack(players[2]);
	// print_data_all_player(players, nb_player);
	// players[1].attack(players[2]);
	// print_data_all_player(players, nb_player);
	// players[1].attack(players[2]);
	one_player_is_dead(players, nb_player);

	
	players[1].attack(players[2]);
	return (0);
}

