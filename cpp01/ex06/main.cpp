/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 20:13:48 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/04 21:10:33 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(int ac, char **av)
{
	std::string	debug = "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!";
	std::string	info = "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!";
	std::string	warning = "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month.";
	std::string	error = "This is unacceptable! I want to speak to the manager now.";
	Harl		ui(debug, info, warning, error);
	
	if (ac != 2)
	{
		std::cout << "Usage: ./harl <level>" << std::endl;
		std::cout << "levels are : DEBUG, INFO, WARNING, ERROR" << std::endl;
		return (1);

	}
	ui.complain(av[1]);
	return (0);
}
