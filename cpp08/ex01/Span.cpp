/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 15:22:13 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

// template<typename T>
Span::Span()
{
	throw notValue();
}

// template<typename T>
Span::Span(unsigned int n)
{
	this->_index = 0;
	this->_size = n;
	this->_tab = new int[n];
}

// template<typename T>
Span::Span(Span const& copy)
{
	if (this != &copy)
	{
		this->_index = copy._index;
		// for (typename T::const_iterator it = copy._tab.begin() ; it != tab.end(); ++it)
		for(unsigned int i = 0; i < this->_index; i++)
			this->_tab[i] = copy._tab[i];
	}
}

// template<typename T>
Span::~Span()
{
	delete this->_tab;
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
	std::cout << "Value enter is NULL\n";
}

const char* Span::tabIsFull::what() const throw()
{
	std::cout << "Tab of int is full\n";
}

void	Span::addNumber(int nb)
{
	if (this->_index + 1 == this->_size)
		throw tabIsFull();
	this->_tab[_index++] = nb;
}

void	Span::addNumbers(int nb)
{
	
}

void	Span::sortestSpan()
{

}

void	Span::longestSpan()
{

}
