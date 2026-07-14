/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 10:44:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/14 09:30:33 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "contact.hpp"

class PhoneBook
{
	public:
		PhoneBook();
		~PhoneBook();
		void	Add_Contact();
		void	Search();
		Contact	Search_Contact(int i);
		void	Print_All_Contact();

		
	private:
		Contact	_contacts[8];
		int		_index;
		int		_count;
//		int		_oldcontact;
};

#endif
