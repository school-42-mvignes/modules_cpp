/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:46:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 15:25:23 by mvignes          ###   ########.fr       */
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

void	PhoneBook::Add_Contact(void)
{
	std::string	first;
	std::string	last;
	std::string	nick;
	std::string	phone;
	std::string	secret;

	std:: cout << "First name: ";
	if (!std::getline(std::cin, first))
		return ;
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
		// if (getFirstName())
		std:: cout << "First name = " << _contacts[i].getFirstName() << std::endl;
		// if (getLastName())
		std:: cout << "Last name PhoneBook::PhoneBook= " << _contacts[i].getLastName() << std::endl;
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
	std:: cout << "Pas encore eu le temps de le faire" << std::endl;
}
