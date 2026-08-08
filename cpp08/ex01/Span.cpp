/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 17:32:13 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstddef>
#include <vector>
#include <algorithm>

// template<typename T>
Span::Span()
{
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
	// delete this->_tab;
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

// Span&	Span::operator=(Span const& copy)
// {
// 	if (this != &copy)
// 	{
// 		this->_index = copy._index;
// 		// for (typename T::const_iterator it = copy._tab.begin() ; it != tab.end(); ++it)
// 		for(unsigned int i = 0; i < this->_index; i++)
// 			this->_tab[i] = copy._tab[i];
// 	}
// }

const char* Span::notValue::what() const throw()
{
	return ("Value enter is NULL\n");
}

const char* Span::tabIsFull::what() const throw()
{
	return ("Tab of int is full\n");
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
	return (shortest);
}

// template<typename Iterator>
int	Span::longestSpan()
{
	int min = *std::min_element(this->_tab->begin(), this->_tab->end());
	int max = *std::max_element(this->_tab->begin(), this->_tab->end());
	return (max - min);
}
