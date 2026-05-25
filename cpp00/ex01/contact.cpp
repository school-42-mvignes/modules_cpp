/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 16:31:38 by mvignes          ###   ########.fr       */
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

std:: string*	Contact::getAllContact()
{
	std:: string	tab[5];
	tab[0] = getFirstName();
	tab[1] = getLastName();
	tab[2] = getNickName();
	tab[3] = getPhoneNumber();
	tab[4] = getDarkestSecret();
	return (tab);
}

const std::string&	Contact::getFirstName()
{
	return (_firstName);
}

const std::string&	Contact::getLastName()
{
	return (_lastName);
}

const std::string&	Contact::getNickName()
{
	return (_nickName);
}

const std::string&	Contact::getPhoneNumber()
{
	return (_phoneNumber);
}

const std::string&	Contact::getDarkestSecret()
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

void	Contact::setDarkestSecret(int darkestSecret)
{
	_darkestSecret = darkestSecret;
}
