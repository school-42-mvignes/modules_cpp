/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 10:32:59 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 10:47:50 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"


ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(ScalarConverter const&) {}

ScalarConverter::~ScalarConverter() {}

ScalarConverter&	ScalarConverter::operator=(ScalarConverter const&)
{
	return (*this);
}

/*----------UTILS----------*/
bool	ScalarConverter::isPossiblePrintChar(double pivot)
{
	if (std::isnan(pivot) || std::isinf(pivot))
		throw Impossible();
	if (pivot < std::numeric_limits<char>::min() || pivot > std::numeric_limits<char>::max())
		throw Impossible();
//	std::cout << "int : impossible\n";
	return (true);
}

bool	ScalarConverter::isPossiblePrintInt(double pivot)
{
	if (std::isnan(pivot) || std::isinf(pivot))
		throw Impossible();
	if (pivot < std::numeric_limits<int>::min() || pivot > std::numeric_limits<int>::max())
		throw Impossible();
//	std::cout << "int : impossible\n";
	return (true);
}

bool	ScalarConverter::isPossiblePrintFloat(double pivot)
{
	if (std::isinf(pivot))
		return (true);
	if (pivot < -std::numeric_limits<float>::max() || pivot > std::numeric_limits<float>::max())
		throw Impossible();
//	std::cout << "float : impossible\n";
	return (true);
}

bool	ScalarConverter::isPossiblePrintDouble(double pivot)
{
	if (std::isinf(pivot))
		return (true);
	if (pivot < -std::numeric_limits<double>::max() || pivot > std::numeric_limits<double>::max())
		throw Impossible();
//	std::cout << "double : impossible\n";
	return (true);
}


void	ScalarConverter::printChar(double pivot)
{
	char c = static_cast<char>(pivot);
	if (!std::isprint(static_cast<unsigned char>(c)))
		throw NotDisplayable();
	std::cout << "'" << static_cast<unsigned char>(c) << "'\n";
}


void	ScalarConverter::printInt(double pivot)
{
	int	i = static_cast<int>(pivot);
	std::cout << i << '\n';
}

void	ScalarConverter::printFloat(double pivot)
{
	if (std::isnan(pivot))
		std::cout << "nanf\n";
	else if (std::isinf(pivot))
		std::cout << (pivot > 0 ? "inff\n" : "-inff\n");
	else
		std::cout << static_cast<float>(pivot) << "f\n";
}

void	ScalarConverter::printDouble(double pivot)
{
	if (std::isnan(pivot))
		std::cout << "nan\n";
	else if (std::isinf(pivot))
		std::cout << (pivot > 0 ? "inf\n" : "-inf\n");
	else
		std::cout << pivot << "\n";
}

void	ScalarConverter::printType(double pivot)
{
	try
	{
		std::cout << "Char : ";
		if (isPossiblePrintChar(pivot))
			printChar(pivot);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	try
	{
		std::cout << "Int : ";
		if (isPossiblePrintInt(pivot))
			printInt(pivot);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	try
	{
		std::cout << "Float : ";
		if (isPossiblePrintFloat(pivot))
			printFloat(pivot);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	try
	{
		std::cout << "Double : ";
		if (isPossiblePrintDouble(pivot))
			printDouble(pivot);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
}


double	ScalarConverter::parcingInput(std::string value)
{
	// pour literal Char
	if (value.length() == 3 && value[0] == '\'' && value[2] == '\'')
	{
		return (static_cast<double>(value[1]));
	}
	// pour pseudo litteraux speciaux
	else if (value == "nan" || value == "nanf")
	{
		return (std::numeric_limits<double>::quiet_NaN());
	}
	else if (value == "+inf" || value == "-inf" || value == "+inff" || value == "-inff" || value == "inff" || value == "inf")
	{
		if (value == "+inf" || value == "+inff" || value == "inff" || value == "inf")
			return (+std::numeric_limits<double>::infinity());
		else
			return (-std::numeric_limits<double>::infinity());
	}
	// pour nombre noarmal
	else
	{
		char*	end;
		double	result;
		errno = 0;
		if (!value.empty() && value[value.length() - 1] == 'f')
			result = strtof(value.substr(0, value.length() - 1).c_str(), &end);
		else
			result = strtod(value.c_str(), &end);
		if (*end != '\0' || errno == ERANGE)
			throw ValueNoCorrect();
		else
			return (result);
	}
}

void	ScalarConverter::convert(std::string value)
{
	double	pivot;
	try
	{
		pivot = parcingInput(value);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error parcing :" << e.what() << RESET << '\n';
		return;
	}
	std::cout << std::fixed;
	std::cout.precision(1);
	printType(pivot);
}

const char* ScalarConverter::ValueNoCorrect::what() const throw()
{
	return ("Write a char, int, float ou double");
}
const char* ScalarConverter::Impossible::what() const throw()
{
	return ("impossible");
}
const char* ScalarConverter::NotDisplayable::what() const throw()
{
	return ("non displayable");
}
