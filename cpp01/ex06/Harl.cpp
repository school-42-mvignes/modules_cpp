/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 20:14:21 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/30 10:23:35 by mvignes          ###   ########.fr       */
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
	std::string::size_type	i = 0;
	while (levels[i] != level && i < 4)
		i++;
	// std::cout << "i est egal a: " << i << std::endl;
	switch (i)
	{
	case 0: // DEBUG
			(this->Harl::debug)();
		/* fall through */
	case 1: // INFO
			(this->Harl::info)();
		/* fall through */
	case 2: // WARNING
			(this->Harl::warning)();
		/* fall through */
	case 3: // ERROR
			(this->Harl::error)();
		break;
	default:
			std::cout << "error name level\n";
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
