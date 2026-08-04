/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 14:33:46 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:10:35 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int	main(void)
{
	Data		data_test_alpha;
	Data		*data_test_beta;
	uintptr_t	ptr;

	data_test_alpha.valueint = 42;
	data_test_alpha.valuestr = "On va faire un burn out avec ces cpp";
	data_test_alpha.valueptr = data_test_alpha.valueint;

	std::cout << BLUE << GRAS << "Alpha.int = " << RESET << data_test_alpha.valueint << '\n'
	<< BLUE << GRAS << "Alpha.str = " << RESET << data_test_alpha.valuestr << '\n'
	<< BLUE << GRAS << "&Alpha.ptr = " << RESET << &data_test_alpha.valueint << "\n\n";

	ptr = Serializer::serialize(&data_test_alpha);
	std::cout << BLUE << GRAS << "ptr = " << RESET << ptr << "\n\n";

	data_test_beta = Serializer::deserialize(ptr);
	std::cout << BLUE << GRAS << "Beta.int = " << RESET << data_test_beta->valueint << '\n'
	<< BLUE << GRAS << "Beta.str = " << RESET << data_test_beta->valuestr << '\n'
	<< BLUE << GRAS << "&Beta.ptr = " << RESET << &data_test_beta->valueint << "\n\n";

	ptr = Serializer::serialize(&data_test_alpha);
	std::cout << BLUE << GRAS << "ptr = " << RESET << ptr << "\n\n";

	if (data_test_beta == &data_test_alpha)
		std::cout << GREEN << GRAS << "OK, pointeurs identiques\n" << RESET;
	else
		std::cout << RED << GRAS << "FAIL\n" << RESET;
}
