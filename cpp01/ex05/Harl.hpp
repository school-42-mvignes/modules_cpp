/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 20:10:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/05 17:13:45 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#pragma once
#include <iostream>
#include <string>

class Harl
{
private:
	std::string	_debug;
	std::string	_info;
	std::string	_warning;
	std::string	_error;

public:
	Harl(std::string debug, std::string info, std::string warning, std::string error);
	~Harl();

	std::string	getDebug();
	std::string	getInfo();
	std::string	getWarning();
	std::string	getError();
	void		setDebug(std::string str);
	void		setInfo(std::string str);
	void		setWarning(std::string str);
	void		setError(std::string str);


	void		debug( void );
	void		info( void );
	void		warning( void );
	void		error( void );
	void		complain( std::string level );
};

#endif
