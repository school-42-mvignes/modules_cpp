/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/29 17:42:12 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "contact.hpp"

void	Contact::setContact(const std::string& firstName, const std::string& lastName, const std::string& nickName, const std::string& numberPhone, const std::string& darkestSecret)
{
	setFirstName(firstName);
	setLastName(lastName);
	setNickName(nickName);
	setPhoneNumber(numberPhone);
	setDarkestSecret(darkestSecret);
}

void	Contact::Print_One_Contact()
{
	std:: cout << "First name = " << getFirstName() << std::endl;
	std:: cout << "Last name = " << getLastName() << std::endl;
	std:: cout << "Nickname = " << getNickName() << std::endl;
	std:: cout << "Phone Number = " << getPhoneNumber() << std::endl;
	std:: cout << "Darkest Secret = " << getDarkestSecret() << std::endl;
	std:: cout << std::endl;
}

void	Contact::Print_One_Contact_Search()
{
	std::string	first = getFirstName();
	if (first.length() > 10)
	{
		std:: string subfirst = first.substr(0, 9) + '.';
		first = subfirst;
	}

	std::string	last = getLastName();
	if (last.length() > 10)
	{
		std:: string sublast = last.substr(0, 9) + '.';
		last = sublast;
	}
	
	std::string	nick = getNickName();
	if (nick.length() > 10)
	{
		std:: string subnick = nick.substr(0, 9) + '.';
		nick = subnick;
	}

	std:: cout << std::setw(10) << first << "|";
	std:: cout << std::setw(10) << last << "|";
	std:: cout << std::setw(10) << nick << "*" << std::endl;
}

std::string	Contact::getFirstName() const
{
	return (_firstName);
}

std::string	Contact::getLastName() const
{
	return (_lastName);
}

std::string	Contact::getNickName() const
{
	return (_nickName);
}

std::string	Contact::getPhoneNumber() const
{
	return (_phoneNumber);
}

std::string	Contact::getDarkestSecret() const
{
	return (_darkestSecret);
}


void	Contact::setFirstName(const std::string& firstname)
{
	_firstName = firstname;
}

void	Contact::setLastName(const std::string& lastname)
{
	_lastName = lastname;
}

void	Contact::setNickName(const std::string& nickname)
{
	_nickName = nickname;
}

void	Contact::setPhoneNumber(const std::string& num)
{
	_phoneNumber = num;
}

void	Contact::setDarkestSecret(const std::string& darkestSecret)
{
	_darkestSecret = darkestSecret;
}
