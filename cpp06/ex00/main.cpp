/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 10:33:35 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 10:57:23 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << RED << GRAS << "Error number waiting\n" << RESET;
		return (0);
	}
	system("clear");
	ScalarConverter::convert(av[1]);
	return (0);
}
