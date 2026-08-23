/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:33:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 16:18:23 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>
#include <cctype>
#include <climits>
#include <cerrno>
#include <sys/time.h>
#include <algorithm>
#include <vector>
#include <deque>

const char*	InvalidArgument::what() const throw()
{
	return ("Error invalid argument lors du parsing");
}

const char*	InvalidArgumentDoublon::what() const throw()
{
	return ("Error invalid argument lors du parsing, value in doublon");
}

value_type	parseValue(std::string const& token)
{
	if (token.empty())
		throw InvalidArgument();
	for (size_t i = 0; i < token.size(); i++)
	{
		if (!std::isdigit(static_cast<unsigned char>(token[i])))
			throw InvalidArgument();
	}
	errno = 0;
	char	*end;
	long	result = std::strtol(token.c_str(), &end, 10);
	if (*end != '\0' || errno == ERANGE || result > INT_MAX)
		throw InvalidArgument();
	return (static_cast<value_type>(result));
}

std::vector<value_type>	parseArgs(int ac, char **av)
{
	if (ac < 2)
		throw InvalidArgument();

	std::vector<value_type> values;
	for (int i = 1; i < ac; i++)
	{
		value_type	value = parseValue(av[i]);

		for (size_t j = 0; j < values.size(); j++)
		{
			if (values[j] == value)
				throw InvalidArgumentDoublon();
		}
		values.push_back(value);
	}
	return (values);
}
