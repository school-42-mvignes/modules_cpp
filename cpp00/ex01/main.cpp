/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:05:08 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/29 14:13:38 by vignesmatth      ###   ########.fr       */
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
			book.Search();
		else if (input == "EXIT")
			break ;
	}
	std:: cout << "PRINT ALL CONTACT :" << std::endl;
	// book.Print_All_Contact();
	// std:: string* tab = book._contacts[1].getAllContact();
	// (void)tab;
	return (0);
}
