/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:31:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/11 17:36:42 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
		return (1);
	try
	{
		RPN	rpn;
		rpn.CheckValueEnter(static_cast<std::string>(av[1]));
		rpn.addValueInStack(static_cast<std::string>(av[1]));
		// rpn.calculResult();
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	return (0);
}
