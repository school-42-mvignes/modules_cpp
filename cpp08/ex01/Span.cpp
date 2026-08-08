/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 19:03:57 by mvignes          ###   ########.fr       */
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
	this->_tab = new std::vector<int>[n];
}

Span::Span(Span const& copy)
{
	if (this != &copy)
	{
		this->_size = copy._size;
		this->_tab = copy._tab;
	}
}

Span::~Span()
{
	delete[] this->_tab;
}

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
	if (_tab->size() == this->_size)
		throw tabIsFull();
	this->_tab->push_back(nb);
}

template <typename Iterator>
void	Span::addNumbers(Iterator first, Iterator end)
{
	for (Iterator it = first; it != end; ++it)
		addNumber(*it);
}
// template <typename Iterator>
int	Span::shortestSpan()
{
	std::vector<int>* vecSort(this->_tab);
	std::sort(vecSort->begin(), vecSort->end());
	if (vecSort->begin() == vecSort->end())
		throw numberNotIsPossibleSort();

	int	shortest = vecSort[0][1] - vecSort[0][0];
	int	size = vecSort->size();
	for (int i = 0; i + 1 < size; ++i)
	{
		int	difference = vecSort[0][i + 1] - vecSort[0][i];

		if ( difference < shortest)
		{
			shortest = difference;
		}
	}
	// delete vecSort;
	return (shortest);
}

int	Span::longestSpan()
{
	int min = *std::min_element(this->_tab->begin(), this->_tab->end());
	int max = *std::max_element(this->_tab->begin(), this->_tab->end());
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
