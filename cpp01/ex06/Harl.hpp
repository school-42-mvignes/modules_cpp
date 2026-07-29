/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 20:10:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/29 12:17:11 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#include <iostream>
#include <string>
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define RESET "\033[0m"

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
