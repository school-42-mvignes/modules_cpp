/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:09:44 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 20:50:34 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int	main(void)
{
	std::string str = "HI THIS IS BRAIN";
	std::string* strPTR = &str;
	std::string& strREF = str;

	std:: cout << "Print memory adress:" << std::endl;
	std:: cout << &str << std::endl;
	std:: cout << strPTR << std::endl;
	std:: cout << &strREF << std::endl << std::endl;

	std:: cout << "Print memory adress:" << std::endl;
	std:: cout << str << std::endl;
	std:: cout << *strPTR << std::endl;
	std:: cout << strREF << std::endl << std::endl;
}
