/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:28:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 16:40:28 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <map>
#include <cstdlib>

/*----------Constructeur/Destructeur----------*/
Btc::Btc() {}

Btc::Btc(Btc const& copy)
{
	if (this != &copy)
	{
		this->_bufInput = copy._bufInput;
		this->_bufData = copy._bufData;
		// this->_mapInput = copy._mapInput;
		this->_mapData = copy._mapData;
	}
}

Btc::~Btc() {}

/*----------Operator----------*/
Btc&	Btc::operator=(Btc const& copy)
{
	if (this != &copy)
	{
		this->_bufInput = copy._bufInput;
		this->_bufData = copy._bufData;
		// this->_mapInput = copy._mapInput;
		this->_mapData = copy._mapData;
	}
	return (*this);
}


/*----------Utils----------*/
bool	Btc::dateToLong(std::string const& date, long& result)
{
	if (date.size() != 10)
		return (false);
	if (date[4] != '-' || date[7] != '-')
		return (false);
	for (size_t i = 0; i < date.size(); ++i)
	{
		if (i == 4 || i == 7)
			continue;
		if (!std::isdigit(static_cast<unsigned char>(date[i])))
			return (false);
	}

	int	year = std::atoi(date.substr(0, 4).c_str());
	int	month = std::atoi(date.substr(5, 2).c_str());
	int	day = std::atoi(date.substr(8, 2).c_str());

	if (month < 1 || month > 12)
		return (false);
	int		daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	bool	isLeap = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
	int		maxDay = daysInMonth[month - 1];

	if (month == 2 && isLeap)
		maxDay = 29;
	if (day < 1 || day > maxDay)
			return (false);

	result = static_cast<long>(year) * 10000 + month * 100 + day;
	return (true);
}


/*----------Utils input----------*/
void	Btc::extractInput(char* input)
{
	std::ifstream	file(input);
	if (!file || !file.is_open())
		throw failOpenFile();
	
	std::string	line;
	while (getline(file, line))
	{
		this->_bufInput += line;
		if (!file.eof())
			this->_bufInput += '\n';
	}
	// std::cout << this->_bufInput << '\n';
	file.close();
}

double	Btc::searchValueBitcoin(long date, double nb)
{
	// std::map<long, int>	mapSort(this->_mapData);
	// std::qsort(mapSort.begin(), mapSort.end());

	// std::cout << "\n\n" << MAGENTA << date << RESET << '\n';
	std::map<long, double>::const_iterator it = this->_mapData.lower_bound(date);
	// std::cout << "First = " << it->first << " second = " << it->second << '\n';
	
	if (this->_mapData.empty())
		return (0);
	if (it == this->_mapData.end()
		|| (it != this->_mapData.begin() && it->first != date))
		--it;
	// std::cout << "First = " << it->first << " second = " << it->second << '\n';
	return (it->second * nb);
	// for (std::map<long, double>::const_iterator it = this->_mapData.begin(); it != this->_mapData.end(); ++it)
	// {
		 
	// }
}

void	Btc::sortInput()
{
	// std::cout << GREEN << GRAS << "Print map input\n" << RESET;
	std::stringstream	s(this->_bufInput);
	std::string			paire;

	while (std::getline(s, paire, '\n'))
	{
		std::stringstream	pair_s(paire);
		std::string			cle, valeur;

		// std::cout << MAGENTA << paire << RESET << '\n';
		if (paire.find(" |") == std::string::npos)
			std::cout << RED << "Error: bad input => " << RESET << paire.substr(0, paire.length()) << '\n';
		else if (paire.find(" | ") == std::string::npos)
			std::cout << RED << "Error: bad input => " << RESET << paire.substr(0, paire.length() - 2) << '\n';
		if (std::getline(pair_s, cle, '|') && std::getline(pair_s, valeur, '\n'))
		{
			long	key;
			char	*verif = NULL;

			if (cle == "date " && valeur == " value")
				continue;

			cle = cle.substr(0, cle.length() - 1);
			valeur = valeur.substr(1, valeur.length());
			double valeur_double = std::strtod(valeur.c_str(), &verif);
			if (verif && verif[0] != '\0')
			{
				std::cout << RED << "Error: bad input=> " << RESET << cle << '\n';
				continue;
			}

			if (!dateToLong(cle, key))
			{
				// std::cerr << RED << "cle = " << cle << ", valeur = " << valeur << RESET << '\n';
				std::cout << RED << "Error: bad input=> " << RESET << cle << '\n';
			}
			else if (valeur_double < 0)
				std::cout << RED << "Error: not a positive number.\n" << RESET;
			else if (valeur_double > 1000)
				std::cout << RED << "Error: too large a number.\n" << RESET;
			else
			{
				// this->_mapInput.at(key) = static_cast<double>(std::atof(valeur.c_str()));
				std:: cout << cle << " => " << valeur << " = " << this->searchValueBitcoin(key, valeur_double)/*Fonction qui va chercher la valeur et fait le calcul*/ << '\n';
			}
		}
	}
}





/*----------Utils Data----------*/
bool	Btc::isGoodValueTime(int value)
{
	(void)value;
	return (true);
}

void	Btc::sortData()
{
	std::stringstream	s(this->_bufData);
	std::string			paire;

	while (std::getline(s, paire, '\n'))
	{
		std::stringstream	pair_s(paire);
		std::string			cle, valeur;

		if (std::getline(pair_s, cle, ',') && std::getline(pair_s, valeur, '\n'))
		{
			long	key;
			if (!dateToLong(cle, key))
				continue;
			this->_mapData[key] = std::atof(valeur.c_str());
		}
	}
}

void	Btc::extractData()
{
	std::ifstream	file("./data.csv");
	if (!file || !file.is_open())
		throw failOpenFile();
	
	std::string	line;
	while (getline(file, line))
	{
		this->_bufData += line;
		if (!file.eof())
			this->_bufData += '\n';
	}
	file.close();
}

/*----------Utils dev----------*/
// void	Btc::afficheMapInput()
// {
// 	std::cout << GREEN << GRAS << "Print map input\n" << RESET;
// 	for (std::map<long, double>::const_iterator it = this->_mapInput.begin(); it != this->_mapInput.end(); ++it)
// 		std::cout << it->first << " => " << it->second << '\n';
// }

void	Btc::afficheMapData()
{
	std::cout << GREEN << GRAS << "Print map data\n" << RESET;
	for (std::map<long, double>::const_iterator it = this->_mapData.begin(); it != this->_mapData.end(); ++it)
		std::cout << it->first << " => " << it->second << '\n';
}

/*----------Exeception----------*/
const char* Btc::failOpenFile::what() const throw()
{
	return ("We were unable to open the file");
}

const char* Btc::errorDataOrValueBitcoin::what() const throw()
{
	return ("These are not the right values");
}
