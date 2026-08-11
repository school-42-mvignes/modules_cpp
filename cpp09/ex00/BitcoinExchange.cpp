/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:28:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/11 08:35:06 by vignesmatth      ###   ########.fr       */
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


bool  Btc::dateToLong(std::string const& date, long& result)
{
	// 1. Longueur fixe : "YYYY-MM-DD" = 10 caractères
	if (date.size() != 10)
			return (false);

	// 2. Les séparateurs doivent être aux bonnes positions
	if (date[4] != '-' || date[7] != '-')
			return (false);

	// 3. Tout le reste doit être des chiffres
	for (size_t i = 0; i < date.size(); ++i)
	{
			if (i == 4 || i == 7)
					continue;
			if (!std::isdigit(static_cast<unsigned char>(date[i])))
					return (false);
	}

	// 4. Extraction année / mois / jour
	int		 year = std::atoi(date.substr(0, 4).c_str());
	int		 month = std::atoi(date.substr(5, 2).c_str());
	int		 day = std::atoi(date.substr(8, 2).c_str());

	// 5. Validation des bornes
	if (month < 1 || month > 12)
			return (false);

	int			daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	bool		isLeap = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
	int			maxDay = daysInMonth[month - 1];
	if (month == 2 && isLeap)
		maxDay = 29;

	if (day < 1 || day > maxDay)
			return (false);

	// 6. Construction de la valeur finale
	result = static_cast<long>(year) * 10000 + month * 100 + day;
	return (true);
}
void  Btc::sortData()
{
      std::stringstream       s(this->_buf);
      std::string                     paire;

      while (std::getline(s, paire, '\n'))
      {
              std::stringstream       pair_s(paire);
              std::string                     cle, valeur;

              if (std::getline(pair_s, cle, ',') && std::getline(pair_s, valeur, '\n'))
              {
                      long    key;
                      if (!dateToLong(cle, key))
                              continue;
                      this->_map[key] = static_cast<float>(std::atof(valeur.c_str()));
              }
      }
}

void	Btc::afficheMap()
{
	for (std::map<long, float>::const_iterator it = this->_map.begin(); it != this->_map.end(); ++it)
		std::cout << it->first << " => " << it->second << '\n';
}

const char* Btc::failOpenFile::what() const throw()
{
	return ("on a pas reussi a ouvrir le fichier");
}
