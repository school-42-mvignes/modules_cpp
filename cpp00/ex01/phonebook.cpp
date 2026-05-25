/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:46:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 12:09:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"
#include "phonebook.hpp"

PhoneBook::PhoneBook()
	: m_contacts(8)
	, m_index(0)
	, m_oldcontact(0)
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
	std:: cout << "Phone nubmer: "
	if (!getline(std::cin, phone))
		return ;
	std:: cout << "Darkest secret: ";
	if (!getline(std::cin, secret))
		return ;
	m_contacts[index % 8].setContact(first, last, nick, phone, secret);
	index++;
	if (count < 8)
		count++;
}

void	PhoneBook::Print_All_Contact(void)
{
	for (int i = 0; i < 8;i++)
	{
		// if (getFirstName())
		std:: cout << "First name = " << m_contacts[i].getFirstName() << std::endl;
		// if (getLastName())
		std:: cout << "Last name = " << m_contacts[i].getLastName() << std::endl;
		// if (getNickName())
		std:: cout << "Nickname = " << m_contacts[i].getNickName() << std::endl;
		// if (getPhoneNumber())
		std:: cout << "Phone Number = " << m_contacts[i].getPhoneNumber() << std::endl;
		// if (getDarkestSecret())
		std:: cout << "Darkest Secret = " << m_contacts[i].getDarkestSecret() << std::endl;
		std::endl;
	}
}

void	PhoneBook::Search_Contact(void)
{
	std:: cout << "Pas encore eu le temps de le faire" << std::endl;
}
