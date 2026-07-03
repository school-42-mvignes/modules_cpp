/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:26:32 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/03 10:18:54 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

// int main(int ac, char **av)
// {
// 	if (ac != 4)
// 		return (1);

// 	std::string	buf;
// 	std::fstream(av[1], std::ios::in | std::ios::app) >> buf;
// 	;
// 	std::string search = av[2];
// 	std::string	replace = av[3];
	
// 	// if (!file || !file.is_open())
// 	// 	return (1);
		
// 	std::string line;
// 	std::cout << buf;
// 	// std::cout << buf;
// 	std::cout << "\ndebug 1\n";
	
// 	// std::string::size_type	i = 0;
// 	std::string::size_type	pos(0);
// 	// std::string::size_type	end = buf.length();
// 	int i = 0;
// 	while (buf.find(search, pos))
// 		i++;
// 	std::cout << i << std::endl;
// 	// {}
// }

int main(int ac, char **av)
{
	if (ac != 4 || av[2][0] == '\0')
		return (1);

	std::ifstream	file(av[1]);
	std::string		infile = av[1];
	std::string		outfile = infile.substr(0, infile.length()) + ".replace";
	std::string		search = av[2];
	std::string		replace = av[3];

	if (!file || !file.is_open())
		return (1);
	
	std::string	buf;
	std::string line;
	while (getline(file, line))
	{
		buf += line;
		if (!std::cin.eof())
			buf += '\n';
	}
	file.close();

	std::string	value;
	std::string::size_type	i;
	std::string::size_type	pos(0);
	while ((i = buf.find(search, pos)) != std::string::npos)
	{
		value.append(buf, pos, i - pos);
		value += replace;
		pos = i + search.length();
	}
	value.append(buf, pos, std::string::npos);

	std::ofstream ofs(outfile.c_str());
	ofs << value;
	ofs.close();
}
