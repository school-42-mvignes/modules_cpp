/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:05:08 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/26 11:09:47 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

int	main(void)
{
	PhoneBook	book;
	std::string	input;

	while (true)
	{
		std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, input))
			break ;
		if (input == "ADD")
			book.Add_Contact();
		else if (input == "SEARCH")
			book.Search_Contact();
		else if (input == "EXIT")
			break ;
	}
	std:: cout << "PRINT ALL CONTACT :" << std::endl;
	book.Print_All_Contact();
	// std:: string* tab = book._contacts[1].getAllContact();
	// (void)tab;
	return (0);
}
