/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:44:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/25 15:52:38 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "contact.hpp"

class PhoneBook
{
	public:
		PhoneBook();
		void	Add_Contact();
		void	Search_Contact();
		void	Print_All_Contact();
		
		Contact	_contacts[8];
		private:
		int		_index;
		int		_count;
		int		_oldcontact;
};
