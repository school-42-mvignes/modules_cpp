/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 13:43:23 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 13:47:39 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "player.hpp"

bool Player::is_dead()
{
	return (m_hitpoints <= 0);
}

void	Player::attack(Player& other)
{
	other.m_hitpoints -= m_damages;
}
