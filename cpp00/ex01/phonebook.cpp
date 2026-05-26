/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:46:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/26 12:14:12 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"
#include "phonebook.hpp"

PhoneBook::PhoneBook()
	: _contacts()
	, _index(0)
	, _count(0)
	, _oldcontact(0)
{}

// std::string	add_value(std::string value)
// {
// 	while (!std::getline(std::cin, value) || value.empty())
// 		std:: cout << "selec correct value"
// 	return (value);
// }

void	PhoneBook::Add_Contact(void)
{
	std::string	first;
	std::string	last;
	std::string	nick;
	std::string	phone;
	std::string	secret;

	std:: cout << "First name: ";
	while (!std::getline(std::cin, first) || first.empty())
		std:: cout << "selec correct value:";
	std:: cout << "Last name: ";
	if (!getline(std::cin, last))
		return ;
	std:: cout << "Nickname : ";
	if (!getline(std::cin, nick))
		return ;
	std:: cout << "Phone nubmer: ";
	if (!getline(std::cin, phone))
		return ;
	std:: cout << "Darkest secret: ";
	if (!getline(std::cin, secret))
		return ;
	_contacts[_index % 8].setContact(first, last, nick, phone, secret);
	_count++;
	if (_index < 8)
		_index++;
}

void	PhoneBook::Print_All_Contact(void)
{
	for (int i = 0; i < 8;i++)
	{
		std:: cout << "Contact number: " << i << std::endl;
		// if (getFirstName())
		std:: cout << "First name = " << _contacts[i].getFirstName() << std::endl;
		// if (getLastName())
		std:: cout << "Last name = " << _contacts[i].getLastName() << std::endl;
		// if (getNickName())
		std:: cout << "Nickname = " << _contacts[i].getNickName() << std::endl;
		// if (getPhoneNumber())
		std:: cout << "Phone Number = " << _contacts[i].getPhoneNumber() << std::endl;
		// if (getDarkestSecret())
		std:: cout << "Darkest Secret = " << _contacts[i].getDarkestSecret() << std::endl;
		std:: cout << std::endl;
	}
}

void	PhoneBook::Search_Contact(void)
{
	std::string	search;
	
	std:: cout << "Search one contact:" << std::endl;
	if (!getline(std::cin, search))
		return;
	for (int i = 0; i < 8;i++)
	{
		if (search == _contacts[i].getFirstName())
			std:: cout << "ici faut le tableau" << std::endl;
	}
}
