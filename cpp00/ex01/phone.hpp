/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phone.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:04:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 16:39:59 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once 
#include <string>

class phonebook
{
	public:
		phonebook();
		phonebook(const phonebook& phonebook);
		phonebook(const std::string& name_phonebook)

		void	add_contact(phonebook book);
		void	search_contact(phonebook book);

		const std::string&	getfisrtname();
		const std::string&	getlastname();
		const std::string&	getfullname();
		const std::string&	getnum();
		int					getindex();

		void	setfisrtname(const std::string& firstname);
		void	setlastname(const std::string& lastname);
		void	setfullname(const std::string& fullname);
		void	setnum(const std::string& num);
		void	setindex(int index);

	private:
		std::string		m_name_phonebook;
		std::string*	m_first_name;
		std::string*	m_last_name;
		std::string*	m_full_name;
		std::string*	m_null;
		int				m_index;
};
