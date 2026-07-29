/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 20:14:21 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 12:18:05 by mvignes          ###   ########.fr       */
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
	std::cout << BLUE << GRAS << "[ DEBUG ]" << RESET << std::endl;
	std::cout << _debug << std::endl;
}

void	Harl::info( void )
{
	std::cout << BLUE << GRAS << "[ INFO ]" << RESET << std::endl;
	std::cout << _info << std::endl;
}

void	Harl::warning( void )
{
	std::cout<< BLUE << GRAS  << "[ WARNING ]" << RESET << std::endl;
	std::cout << _warning << std::endl;
}

void	Harl::error( void )
{
	std::cout << BLUE << GRAS << "[ ERROR ]" << RESET << std::endl;
	std::cout << _error << std::endl;
}

void	Harl::complain( std::string level )
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	std::string::size_type	i = 0;
	while (i < 4 && levels[i] != level)
		i++;
	// std::cout << "i est egal a: " << i << std::endl;
	switch (i)
	{
	case 0: // DEBUG
			(this->Harl::debug)();
			std::cout << std::endl;
		/* fall through */
	case 1: // INFO
			(this->Harl::info)();
			std::cout << std::endl;
		/* fall through */
	case 2: // WARNING
			(this->Harl::warning)();
			std::cout << std::endl;
		/* fall through */
	case 3: // ERROR
			(this->Harl::error)();
		break;
	default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
		break;
	}
}

// void	Harl::complain( std::string level )
// {
// 	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
// 	std::string::size_type	i = 0;
// 	while (levels[i] != level && i < 4)
// 		i++;
// 	// std::cout << "i est egal a: " << i << std::endl;
// 	switch (i)
// 	{
// 	case 0: // DEBUG
// 		{
// 			(this->Harl::debug)();
// 			(this->Harl::info)();
// 			(this->Harl::warning)();
// 			(this->Harl::error)();
// 		}
// 		break;
// 	case 1: // INFO
// 		{
// 			(this->Harl::info)();
// 			(this->Harl::warning)();
// 			(this->Harl::error)();
// 		}
// 		break;
// 	case 2: // WARNING
// 		{
// 			(this->Harl::warning)();
// 			(this->Harl::error)();
// 		}
// 		break;
// 	case 3: // ERROR
// 		{
// 			(this->Harl::error)();
// 		}
// 		break;
// 	default:
// 			std::cout << "error name level\n";
// 		break;
// 	}
// }
