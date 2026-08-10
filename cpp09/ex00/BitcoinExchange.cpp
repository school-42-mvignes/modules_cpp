/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:28:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/10 15:38:20 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <map>

Btc::Btc() {}

Btc::Btc(Btc const& copy)
{
	if (this != &copy)
	{
		this->_buf = copy._buf;
		this->_map = copy._map;
	}
}

Btc::~Btc() {}

Btc&	Btc::operator=(Btc const& copy)
{
	if (this != &copy)
	{
		this->_buf = copy._buf;
		this->_map = copy._map;
	}
	return (*this);
}


void	Btc::extractData()
{
	std::ifstream	file("./data.csv");
	if (!file || !file.is_open())
		throw failOpenFile();
	
	std::string	line;
	while (getline(file, line))
	{
		this->_buf += line;
		if (!file.eof())
			this->_buf += '\n';
	}
	file.close();
}

bool	Btc::isGoodValueTime(int value)
{
	(void)value;
	return (true);
}

void	Btc::sortData()
{
	std::stringstream	s(this->_buf);
	std::string			paire(this->_buf);
	while (std::getline(s, paire, '\n'))
	{
		std::stringstream	pair_s(paire);
		std::string			cle, valeur;

		if (std::getline(pair_s, cle, '\n') && std::getline(pair_s, valeur, ','))
		{
			this->_map[cle] = valeur;
		}
	}
	// if (this->isGoodValueTime())
}

void	Btc::afficheMap()
{
	std::cout << MAGENTA << "DEBUG 20\n" << RESET;
	for (std::map<std::string, std::string>::const_iterator it = this->_map.begin(); it != this->_map.end(); ++it)
	{
		std::cout << MAGENTA << "DEBUG 21\n" << RESET;
		const std::string& k = it->first;
		std::cout << MAGENTA << "DEBUG 22\n" << RESET;
		const std::string& v = it->second;
		std::cout << MAGENTA << "DEBUG 23\n" << RESET;
		std::cout << k << "=-> " << v << '\n';
	}
	std::cout << MAGENTA << "DEBUG 26\n" << RESET;
}

const char* Btc::failOpenFile::what() const throw()
{
	return ("on a pas reussi a ouvrir le fichier");
}
