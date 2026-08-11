/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:27:32 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/11 08:34:45 by vignesmatth      ###   ########.fr       */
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
	std::string						_buf;
	std::map<long, float>	_map;
	static bool  dateToLong(std::string const& date, long& result);
	static bool	isGoodValueTime(int value);

public:
	Btc();
	Btc(Btc const& copy);
	~Btc();

	Btc&	operator=(Btc const& copy);
	void	extractData();
	void	sortData();
	void	afficheMap();

	class failOpenFile : public std::exception
	{
	public:
		const char* what() const throw();
	};
};


#endif
