/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 15:45:33 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 16:10:43 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int ac, char **av)
{
	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (1);
	}
	for (int j = 1; av[j]; j++)
		for (int i = 0; av[j][i]; i++)
			std::cout << (char)std::toupper(av[j][i]);
	std::cout << std::endl;
	return (0);
}
