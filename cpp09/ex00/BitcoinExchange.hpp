/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:27:32 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/21 16:47:42 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <string>
# define RED "\033[0;31m"
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define ITALIQUE "\033[3m"
# define SOULIGNER "\033[4m"
# define RESET "\033[0m"

class Btc
{
private:
	std::string				_bufInput;
	std::string				_bufData;
	// std::map<long, double>	_mapInput;
	std::map<long, double>	_mapData;

	static bool		dateToLong(std::string const& date, long& result);
	static bool		isGoodValueTime(int value);
	double	searchValueBitcoin(long date, double nb);

public:
	Btc();
	Btc(Btc const& copy);
	~Btc();

	Btc&	operator=(Btc const& copy);

	void	extractInput(char* input);
	void	extractData();

	void	sortInput();
	void	sortData();
	void	afficheMapInput();
	void	afficheMapData();

	class failOpenFile : public std::exception
	{
	public:
		const char* what() const throw();
	};
	class errorDataOrValueBitcoin : public std::exception
	{
	public:
		const char* what() const throw();
	};
};


#endif
