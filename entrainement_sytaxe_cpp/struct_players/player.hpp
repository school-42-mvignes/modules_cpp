/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 13:38:38 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/14 09:30:41 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <string>

struct Player
{
	std::string m_name;
	int	m_hitpoints;
	int	m_damages;

	bool	is_dead();
	void	attack(Player& other);
};
