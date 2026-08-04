/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 10:43:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/03 16:26:23 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONVERT_HPP
# define CONVERT_HPP

#include <iostream>
#include <string>
#include <cctype>
# define RED "\033[0;31m"
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define ITALIQUE "\033[3m"
# define SOULIGNER "\033[4m"
# define RESET "\033[0m"

class ScalarConverter
{
private:
	void	ScalarConverter::printType(char value);
	bool	ScalarConverter::isPrint(char value);

public:
	ScalarConverter();
	ScalarConverter(/* argsa */);
	ScalarConverter(ScalarConverter const& copy);
	~ScalarConverter();

	ScalarConverter&	operator=(ScalarConverter const& copy);
	static void			convert(char value);
};

ScalarConverter::ScalarConverter()
{}

ScalarConverter::ScalarConverter(/* argsa */)
{}

ScalarConverter::ScalarConverter(ScalarConverter const& copy)
{}

ScalarConverter::~ScalarConverter()
{}

ScalarConverter&	ScalarConverter::operator=(ScalarConverter const& copy)
{}

bool	ScalarConverter::isPrint(char value)
{}

void	ScalarConverter::printType(char value)
{
	if (this->isPrint(value))
		std::cout << "in char:" static_cast<char>(value);
	else
		std::
}

void	ScalarConverter::convert(char value)
{
	std::cout << value;
}


#endif
