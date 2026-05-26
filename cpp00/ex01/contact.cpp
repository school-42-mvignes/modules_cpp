/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/26 11:16:53 by mvignes          ###   ########.fr       */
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

// std:: string*	Contact::getAllContact()
// {
// 	std:: string	tab[5];
// 	tab[0] = getFirstName();
// 	tab[1] = getLastName();
// 	tab[2] = getNickName();
// 	tab[3] = getPhoneNumber();
// 	tab[4] = getDarkestSecret();
// 	return (tab);
// }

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
