/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 13:38:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 13:43:56 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>

struct Player
{
	std::string m_name;
	int	m_hitpoints;
	int	m_damages;

	bool	is_dead();
	void	attack(Player& other);
};
