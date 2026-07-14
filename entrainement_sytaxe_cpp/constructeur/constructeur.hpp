/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   constructeur.hpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 14:13:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/14 09:30:41 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <string>

struct Player
{
	Player();
	Player(const Player& player);
	Player(const std::string& name, int hitpoints, int damages, int bonus);

	~Player();

	std::string m_name;
	int		m_hitpoints;
	int		m_damages;
	int		m_bonus;
	int*	m_data;

	bool	is_dead();
	void	attack(Player& other);
};

