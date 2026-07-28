/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:05:08 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/28 16:33:08 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"

int	main(void)
{
	PhoneBook	book;
	std::string	input;

	while (true)
	{
		if (!std::cin.eof())
			std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		else
			std::cout << "\n";
		if (!std::getline(std::cin, input))
			break ;
		if (input == "ADD")
			book.addContact();
		else if (input == "SEARCH")
			book.search();
		else if (input == "EXIT")
			break ;
	}
	return (0);
}
