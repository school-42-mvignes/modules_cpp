/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 19:00:12 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 15:16:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <iostream>
#include <string>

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

// template<typename T>
class Span
{
private:
	int*			_tab;
	unsigned int	_index;
	unsigned int	_size;

public:
	Span();
	Span(unsigned int n);
	Span(Span const& copy);
	~Span();

	Span&	operator=(Span const& copy);

	void	addNumber(int nb);
	void	addNumbers(int nb);
	void	sortestSpan();
	void	longestSpan();
	
	class notValue : public std::exception
	{
	public:
		const char* what() const throw();
		// {
		// 	std::cout << "Value enter is NULL\n";
		// }
	};
	class tabIsFull : public std::exception
	{
	public:
		const char* what() const throw();
		// {
		// 	std::cout << "Tab of int is full\n";
		// }
	};
};

#endif
