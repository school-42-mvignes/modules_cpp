/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 20:26:32 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/04 20:03:42 by mvignes          ###   ########.fr       */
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
	if (ac != 4)
		return (1);

	std::ifstream file(av[1]);
	std::string	infile = av[1];
	std::string	outfile = infile.substr(0, infile.length()) + ".replace";
	std::string	search = av[2];
	std::string	replace = av[3];
	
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
	// std::cout << buf << "\nbuf fini place a value avec le remplacement\n";
	// std::cout << buf;
	// std::cout << "\ndebug 1\n";

	std::string	value;
	std::string::size_type	i;
	std::string::size_type	pos(0);
	// std::string::size_type	end = buf.length();
	// int j = 0;
	// std::cout << "\ndebug 2\n";
	while ((i = buf.find(search, pos)) != std::string::npos/* && i != file.tellg()*/)
	{
		value.append(buf, pos, i - pos);
		value += replace;
		pos = i + search.length();
		// j++;
		// std::cout << "\ndebug 3\n";
	}
	value.append(buf, pos, std::string::npos);
	// std::cout << value << std::endl;
	// std::cout << i << std::endl;

	std::ofstream ofs(outfile.c_str());
	ofs << value;
	ofs.close();
	// std::cout << outfile << std::endl;
	// {}
}

// void	replacestring(std::string str, std::string s1, std::string s2)
// {
// 	if (str.find())
// }

// int main(int ac, char **av)
// {
// 	if (ac != 4)
// 		return (1);

// 	std::ifstream file(av[1]);
// 	std::string	search = av[2];
// 	std::string	replace = av[3];

// 	if (!file || !file.is_open())
// 		return (1);

// 	std::ofstream	buf = file.rdbuf();
// 	// std::string bbuf = std::string(buf);
// 	std::string line;
// 	std::cout << buf;
// 	while (getline(buf))
// 	// std::cout << "debug 1\n";

// 	// std::string::size_type	i;
// 	// std::string::size_type	pos(0);
// 	// std::string::size_type	end = buf.length();
// 	// while (std:: i = buf.find(search, pos))
// 	// {}
// 	// buf.find(search, pos);
// 	// {}
// }

// int	main(int ac, char **av)
// {
	// std::string	file = av[1];
	// std::string	o = av[2];
	// std::string	buf;
	// std::string	test;

	// // std::cout << "debug 1\n";
	// std::fstream(file, std::ios::in) >> buf;
	// // std::cout << "debug 2\n";
	// if (std::find(buf, o));
	// std::cout << test << std::endl;
	// std::cout << "debug 3\n";
	// while ()
// }
