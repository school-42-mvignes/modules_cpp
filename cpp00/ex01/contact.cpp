/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 10:51:18 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <contact.hpp>


const std::string&	Contact::getFirstName()
{
	return (m_firstname);
}

const std::string&	Contact::getLastName()
{
	return (m_lastname);
}

const std::string&	Contact::getNickName()
{
	return (m_nickname);
}

const std::string&	Contact::getPhoneNumber()
{
	return (m_num);
}

const std::string&	Contact::getDarkestSecret()
{
	return (m_darkestSecret);
}


void	Contact::setFirstName(const std::string& firstname)
{
	if (firstname)
		m_firstname[i] = firstname;
}

void	Contact::setLastName(const std::string& lastname)
{
	if (lastname)
		m_lastname[i] = lastname;
}

void	Contact::setNickName(const std::string& fullname)
{
	if (fullname)
		m_fullname[i] = fullname;
}

void	Contact::setPhoneNumber(const std::string& num)
{
	if (num)
		m_num[i] = num;
}

void	Contact::setDarkestSecret(int darkestSecret)
{
	m_darkestSecret = darkestSecret;
}
