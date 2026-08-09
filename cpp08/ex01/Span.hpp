/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 19:00:12 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 15:21:39 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <iostream>
#include <string>
#include <vector>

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

// template<typename T, typename Iterator>
class Span
{
private:
	std::vector<int>	_tab;
	unsigned int		_size;

public:
	Span();
	Span(unsigned int n);
	Span(Span const& copy);
	~Span();

	Span&	operator=(Span const& copy);

	void	addNumber(int nb);
	template <typename Iterator>
	void	addNumbers(Iterator first, Iterator end);
	int		shortestSpan();
	int		longestSpan();
	
	class notValue : public std::exception
	{
	public:
		const char* what() const throw();
	};
	class tabIsFull : public std::exception
	{
	public:
		const char* what() const throw();
	};
	class numberNotIsPossibleSort : public std::exception
	{
	public:
		const char* what() const throw();
	};
	class numberArgIsToLow : public std::exception
	{
	public:
		const char* what() const throw();
	};
};

#include "Span.tpp"

#endif
