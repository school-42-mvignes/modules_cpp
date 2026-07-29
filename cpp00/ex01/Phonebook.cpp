/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:46:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/28 16:42:30 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include "Phonebook.hpp"
#include <cstdlib>
#include <cctype>

PhoneBook::PhoneBook()
	: _contacts()
	, _index(0)
	, _count(0)
//	, _oldcontact(0)
{}

PhoneBook::~PhoneBook()
{
}
static bool	goodValuePhoneNumber(std::string phone)
{
	for (int i = 0; phone[i]; i++)
	{
		if (!phone[i])
			break;
		if (i == 0 && phone[i] == '+')
			continue;
		if (!isdigit(phone[i]))
		{
			if (phone[i] != '.')
			{
				std::cout << "Error with the phone number, put numbers or '.' or a '+' at first\n";
				return (false);
			}
		}
	}
	return (true);
}

void	PhoneBook::addContact(void)
{
	std::string	first;
	std::string	last;
	std::string	nick;
	std::string	phone;
	std::string	secret;

	std:: cout << "First name: ";
	while ((!std::getline(std::cin, first) || first.empty()) && !std::cin.eof())
		std:: cout << "select correct value" << std::endl << "First name: ";
	if (first.empty())
		return ;

	std:: cout << "Last name: ";
	while ((!getline(std::cin, last) || last.empty()) && !std::cin.eof())
		std:: cout << "select correct value" << std::endl << "Last name: ";
	if (last.empty())
		return ;

	std:: cout << "Nickname : ";
	while ((!getline(std::cin, nick) || nick.empty()) && !std::cin.eof())
		std:: cout << "select correct value" << std::endl << "Nickname : ";
	if (nick.empty())
		return ;

	std:: cout << "Phone nubmer: ";
	while ((!getline(std::cin, phone) || phone.empty() || !goodValuePhoneNumber(phone)) && !std::cin.eof())
		std:: cout << "select correct value" << std::endl << "Phone nubmer: ";
	if (phone.empty())
		return ;

	std:: cout << "Darkest secret: ";
	while ((!getline(std::cin, secret) || secret.empty()) && !std::cin.eof())
		std:: cout << "select correct value" << std::endl << "Darkest secret: ";
	if (secret.empty())
		return ;
	_contacts[_index % 8].setContact(first, last, nick, phone, secret);
	_count++;
	_index++;
	if (_count >= 8)
		_count = 8;
}

void	PhoneBook::printAllContact(void)
{
	for (int i = 0; i < 8;i++)
	{
		std:: cout << "Contact number: " << i << std::endl;
		std:: cout << "First name = " << _contacts[i].getFirstName() << std::endl;
		std:: cout << "Last name = " << _contacts[i].getLastName() << std::endl;
		std:: cout << "Nickname = " << _contacts[i].getNickName() << std::endl;
		std:: cout << "Phone Number = " << _contacts[i].getPhoneNumber() << std::endl;
		std:: cout << "Darkest Secret = " << _contacts[i].getDarkestSecret() << std::endl;
		std:: cout << std::endl;
	}
}

Contact	PhoneBook::searchContact(int i)
{
	return (_contacts[i]);
}

void	PhoneBook::search(void)
{
	if (!_count)
	{
		std:: cout << "no contact" << std::endl;
		return ;
	}
	std::string	search;
	std:: cout << "*********************************************" << std::endl;
	std:: cout << "*******************Contact*******************" << std::endl;
	std:: cout << "*********************************************" << std::endl;

	std:: cout << "*  Index   " << "|" << "First Name" << "|" << "Last Name " << "|" << "Nick Name *" << std::endl;
	std:: cout << "*-------------------------------------------*" << std::endl;
	for (int index = 0; index < _count; index++)
	{
		std:: cout << "*" << std::setw(10) << index << "|";
		_contacts[index].printOneContactSearch();
	}
	std:: cout << "*********************************************" << std::endl;

	std::cout << "Select the index: ";
	while ((!getline(std::cin, search) || search.empty()) && std::cin.eof())
	{
		if (std::cin.eof())
			return ;
		std:: cout << "select correct value" << std::endl << "Select the index: ";
	}
	for (size_t i = 0; i < search.length(); i++)
	{
		if (!isdigit(search[i]))
		{
			std::cout << "Invalide index" << std::endl;
			return ;
		}
	}
	int index = std::atoi(search.c_str());
	if (index >= _count || index < 0)
	{
		std::cout << "Invalid index" << std::endl;
		return ;
	}
	else
		_contacts[index].printOneContact();
}
