/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phone.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/23 20:21:51 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

class phonebook
{
	private:
		char	**first_name;
		char	**name;
		char	**num;
		int		index;

	public:
		
};

void	add(void)
{
	
}

void	search(void)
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
