/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 19:04:12 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <vector>
#include <algorithm>

Span::Span()
{
	this->_size = 0;
	throw notValue();
}

Span::Span(unsigned int n)
{
	this->_size = n;
}

Span::Span(Span const& copy)
{
	if (this != &copy)
	{
		this->_size = copy._size;
		this->_tab = copy._tab;
	}
}

Span::~Span() {}

Span&	Span::operator=(Span const& copy)
{
	if (this != &copy)
	{
		this->_size = copy._size;
		this->_tab = copy._tab;
	}
	return (*this);
}

void	Span::addNumber(int nb)
{
	if (this->_tab.size() == this->_size)
		throw tabIsFull();
	this->_tab.push_back(nb);
}

// template <typename Iterator>
int	Span::shortestSpan()
{
	if (this->_tab.size() < 2)
		throw numberArgIsToLow();
	std::vector<int> vecSort(this->_tab);
	std::sort(vecSort.begin(), vecSort.end());
	if (vecSort.begin() == vecSort.end())
		throw numberNotIsPossibleSort();

	int	shortest = vecSort[1] - vecSort[0];
	int	size = vecSort.size();
	for (int i = 0; i + 1 < size; ++i)
	{
		int	difference = vecSort[i + 1] - vecSort[i];

		if ( difference < shortest)
		{
			shortest = difference;
		}
		// std::cout << SOMBRE << "{"  << vecSort[i] << ", " << vecSort[i + 1] << "}\n" << RESET;
	}
	return (shortest);
}

int	Span::longestSpan()
{
	if (this->_tab.size() < 2)
		throw numberArgIsToLow();
	int min = *std::min_element(this->_tab.begin(), this->_tab.end());
	int max = *std::max_element(this->_tab.begin(), this->_tab.end());
	// std::cout << SOMBRE << "{"  << min << ", " << max << "}\n" << RESET;
	return (max - min);
}

const char* Span::notValue::what() const throw()
{
	return ("Value enter is NULL\n");
}

const char* Span::tabIsFull::what() const throw()
{
	return ("Tab of int is full\n");
}

const char* Span::numberNotIsPossibleSort::what() const throw()
{
	return ("Number is not possibility sort because same value\n");
}

const char* Span::numberArgIsToLow::what() const throw()
{
	return ("There is no value pool for tested\n");
}
