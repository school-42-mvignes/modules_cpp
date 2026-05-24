/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 16:05:08 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/24 17:10:49 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
