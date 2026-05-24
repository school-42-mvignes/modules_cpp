/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   class.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 14:13:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 16:15:36 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>

class Player
{
	// public
	// protected
	// private

public:
	Player();
	Player(const Player& player);
	Player(const std::string& name, int hitpoints, int damages, int bonus);

	~Player();

	bool	is_dead();
	void	attack(Player& other);

	const std::string& getname() const;
	int	gethitpoints() const;
	int	getdamages() const;

	void	setdamages(int damages);

private:
	std::string m_name;
	int		m_hitpoints;
	int		m_damages;
	int		m_bonus;
	int*	m_data;
};

// // constructeur par default
// class	classname [...];

// // constructeur
// class	classname ([parameters]) [...];
// // se qui donne
// Player(int damages, int hitpoints);

// // constructeur de copie
// class	nameclass (const classname&) [...];
// // se qui donne
// Player(const Player& player)

