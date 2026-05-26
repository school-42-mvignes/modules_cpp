/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:04:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/26 11:14:09 by mvignes          ###   ########.fr       */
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

		// std::string		getAllContact();

		std::string		getFirstName() const;
		std::string		getLastName() const;
		std::string		getNickName() const;
		std::string		getPhoneNumber() const;
		std::string		getDarkestSecret() const;

	private:
		std::string	_firstName;
		std::string	_lastName;
		std::string	_nickName;
		std::string	_phoneNumber;
		std::string	_darkestSecret;
};
