/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:33:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 12:02:17 by vignesmatth      ###   ########.fr       */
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
				throw InvalidArgument();
		}
		values.push_back(value);
	}
	return (values);
}
