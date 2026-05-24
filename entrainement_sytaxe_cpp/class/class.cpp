/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   class.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 14:14:56 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 15:51:43 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "class.hpp"


Player::Player()
	: m_name("")
	, m_hitpoints(0)
	, m_damages(0)
	, m_bonus(0)
	, m_data(0)
{
	m_data = new int();
}

Player::Player(const Player& player)
	: m_name(player.m_name)
	, m_hitpoints(player.m_hitpoints)
	, m_damages(player.m_damages)
	, m_bonus(player.m_bonus)
	, m_data(0)
{

}

Player::Player(const std::string& name, int hitpoints, int damages, int bonus)
	: m_name(name)
	, m_hitpoints(hitpoints)
	, m_damages(damages)
	, m_bonus(bonus)
	, m_data(0)
{

}

Player::~Player()
{
	std:: cout << "Destructor" << std::endl;
	if (m_data)
	{
		delete m_data;
	}
}


const std::string& Player::getname() const
{
	return (m_name);
}

int	Player::gethitpoints() const
{
	return (m_hitpoints);
}

int	Player::getdamages() const
{
	return (m_damages);	
}


void	Player::setdamages(int damages)
{
	if (damages < 0)
	m_damages = damages;
}


bool Player::is_dead()
{
	return (m_hitpoints <= 0);
}

void	Player::attack(Player& other)
{
	other.m_hitpoints -= m_damages;
}
