/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:04:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 11:48:32 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>
#include <string>

class Contact
{
	public:
		void			setContact(const std::string& firstName, const std::string& lastName, const std::string& nickName, const std::string& numberPhone, const std::string& darkestSecret);
		void			setFirstName(const std::string& firstName);
		void			setLastName(const std::string& lastName);
		void			setNickName(const std::string& nickName);
		void			setPhoneNumber(const std::string& phoneNumber);
		void			setDarkestSecret(const std::string& darkestSecret);

		std::string		getFirstName() const;
		std::string		getLastName() const;
		std::string		getNickName() const;
		std::string		getPhoneNumber() const;
		std::string		getDarkestSecret() const;

	private:
		std::string	 m_firstName;
		std::string	 m_lastName;
		std::string	 m_nickName;
		std::string	 m_phoneNumber;
		std::string	 m_darkestSecret;
};
