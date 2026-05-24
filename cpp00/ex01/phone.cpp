/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phone.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 16:45:46 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <phone.hpp>


const std::string&	phonebook::getfisrtname()
{
	return (phonebook.firstname);
}

const std::string&	phonebook::getlastname()
{
	return (phonebook.lastname);
}

const std::string&	phonebook::getfullname()
{
	return (phonebook.fullname);
}

const std::string&	phonebook::getnum()
{
	return (phonebook.num);
}

int	phonebook::getindex()
{
	return (phonebook.index);
}


void	phonebook::setfisrtname(const std::string& firstname)
{
	if (firstname)
	{
		int	i = 0;
		while (firstname[i])
			i++;
		phonebook.m_firstname[i] = firstname;
	}
}

void	phonebook::setlastname(const std::string& lastname)
{
	if (lastname)
	{
		int	i = 0;
		while (lastname[i])
			i++;
		phonebook.m_lastname[i] = lastname;
	}
}

void	phonebook::setfullname(const std::string& fullname)
{
	if (fullname)
	{
		int	i = 0;
		while (fullname[i])
			i++;
		phonebook.m_fullname[i] = fullname;
	}
}

void	phonebook::setnum(const std::string& num)
{
	if (num)
	{
		int	i = 0;
		while (num[i])
			i++;
		phonebook.m_num[i] = num;
	}
}

void	phonebook::setindex(int index)
{
	phonebook.m_index = index;
}




void	add_contact(phonebook book)
{
	
}

void	search_contact(phonebook book)
{
	
}

int	main()
{
	std::cout << "welcome to your directory of phone contacts, you can choose one of these possibilities: ADD, SEARCH, EXIT" << std::endl;

	while (true)
	{
		char *arg;
		std::cin >> arg;
		std::cin.ignore();
		if (strncmp(arg, "EXIT"))
			break;
		else if (strncmp(arg, "ADD"))
			add();
		else if (strncmp(arg, "SEACH"))
	}
	return 0;
}
