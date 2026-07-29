/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 20:14:21 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 13:28:32 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"


Harl::Harl(std::string debug, std::string info, std::string warning, std::string error)
	: _debug(debug)
	, _info(info)
	, _warning(warning)
	, _error(error) {}

Harl::~Harl()
{}



std::string	Harl::getDebug()
{
	return (_debug);
}

std::string	Harl::getInfo()
{
	return (_info);
}

std::string	Harl::getWarning()
{
	return (_warning);
}

std::string	Harl::getError()
{
	return (_error);
}



void	Harl::setDebug(std::string str)
{
	_debug = str;
}

void	Harl::setInfo(std::string str)
{
	_info = str;
}

void	Harl::setWarning(std::string str)
{
	_warning = str;
}

void	Harl::setError(std::string str)
{
	_error = str;
}




void	Harl::debug( void )
{
	std::cout << _debug << std::endl;
}

void	Harl::info( void )
{
	std::cout << _info << std::endl;
}

void	Harl::warning( void )
{
	std::cout << _warning << std::endl;
}

void	Harl::error( void )
{
	std::cout << _error << std::endl;
}

void	Harl::complain( std::string level )
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	// string[4] = {DEBUG, INFO, WARNING, ERROR}
	void	(Harl::*fonction[]) (void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	// *fonction[] = *debug, *info, *warning, *error
	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
		{
			(this->*fonction[i])();
			return;
		}
	}
	std::cout << "error name level\n";
}
