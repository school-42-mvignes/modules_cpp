/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:44:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 12:09:38 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "contact.hpp"

class PhoneBook
{
	public:
		PhoneBook();
		void	addContact();
		void	searchContact() const;
		void	Print_All_Contact();
		
	private:
		Contact	m_contacts[8];
		int		m_index;
		int		m_oldcontact;
};
