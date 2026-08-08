/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 18:58:47 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <vector>
#include <algorithm>

// template<typename T>
Span::Span()
{
	this->_size = 0;
	throw notValue();
}

// template<typename T>
Span::Span(unsigned int n)
{
	this->_size = n;
	this->_tab = new std::vector<int>[n];
}

// template<typename T>
Span::Span(Span const& copy)
{
	if (this != &copy)
	{
		this->_size = copy._size;
		this->_tab = copy._tab;
	}
}

// template<typename T>
Span::~Span()
{
	// if (this->_tab)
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

// template<typename Iterator>
int	Span::longestSpan()
{
	int min = *std::min_element(this->_tab->begin(), this->_tab->end());
	int max = *std::max_element(this->_tab->begin(), this->_tab->end());
	return (max - min);
}
