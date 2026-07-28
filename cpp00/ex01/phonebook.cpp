/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:46:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/16 12:31:45 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"
#include "phonebook.hpp"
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

void	PhoneBook::Add_Contact(void)
{
	std::string	first;
	std::string	last;
	std::string	nick;
	std::string	phone;
	std::string	secret;

	std:: cout << "First name: ";
	while ((!std::getline(std::cin, first) || first.empty()) && !std::cin.eof())
		std:: cout << "selec correct value" << std::endl << "First name: ";
	std:: cout << "Last name: ";
	while ((!getline(std::cin, last) || last.empty()) && !std::cin.eof())
		std:: cout << "selec correct value" << std::endl << "Last name: ";
	std:: cout << "Nickname : ";
	while ((!getline(std::cin, nick) || nick.empty()) && !std::cin.eof())
		std:: cout << "selec correct value" << std::endl << "Nickname : ";
	std:: cout << "Phone nubmer: ";
	while ((!getline(std::cin, phone) || phone.empty()) && !std::cin.eof())
		std:: cout << "selec correct value" << std::endl << "Phone nubmer: ";
	std:: cout << "Darkest secret: ";
	while ((!getline(std::cin, secret) || secret.empty()) && !std::cin.eof())
		std:: cout << "selec correct value" << std::endl << "Darkest secret: ";
	_contacts[_index % 8].setContact(first, last, nick, phone, secret);
	_count++;
	_index++;
	if (_count >= 8)
		_count = 8;
}

void	PhoneBook::Print_All_Contact(void)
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

Contact	PhoneBook::Search_Contact(int i)
{
	return (_contacts[i]);
}

void	PhoneBook::Search(void)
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
		_contacts[index].Print_One_Contact_Search();
	}
	std:: cout << "*********************************************" << std::endl;

	std::cout << "Selec the index: ";
	while ((!getline(std::cin, search) || search.empty()) && !std::cin.eof())
		std:: cout << "selec correct value" << std::endl << "Selec the index: ";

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
		std::cout << "Invalide index" << std::endl;
		return ;
	}
	else
		_contacts[index].Print_One_Contact();
}
