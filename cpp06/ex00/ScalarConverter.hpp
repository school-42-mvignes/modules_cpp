/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 10:43:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:17:22 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONVERT_HPP
# define CONVERT_HPP

#include <iostream>
#include <string>
#include <cctype>
#include <limits>
#include <cstdlib>
#include <cmath>
#include <cerrno>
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
	static double		parcingInput(std::string value);
	static bool			isPossiblePrintChar(double pivot);
	static bool			isPossiblePrintInt(double pivot);
	static bool			isPossiblePrintFloat(double pivot);
	static bool			isPossiblePrintDouble(double pivot);
	static void			printChar(double pivot);
	static void			printInt(double pivot);
	static void			printFloat(double pivot);
	static void			printDouble(double pivot);
	static void			printType(double pivot);
	
	ScalarConverter();
	ScalarConverter(ScalarConverter const&);
	~ScalarConverter();
	ScalarConverter&	operator=(ScalarConverter const&);

public:

	static void			convert(std::string value);


	class ValueNoCorrect : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("écrivé un char, int, float ou double");
		}
	};

	class Impossible : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return (" impossible");
		}
	};
	class NotDisplayable : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return (" non displayable");
		}
	};
};

#endif
