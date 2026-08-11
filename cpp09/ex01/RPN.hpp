/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:30:52 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/11 18:17:39 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

#include <cctype>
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

#include <iostream>
#include <string>
#include <stack>
#include <list>

class RPN
{
private:
	std::stack<int, std::list<int> >	_stackNb;

	void	addValueInStack(char c);
	void	applyOperator(char op);

public:
	RPN();
	RPN(RPN const& copy);
	~RPN();

	RPN&	operator=(RPN const& copy);

	void	CheckValueEnter(std::string str);
	void	calculResult(std::string str);

	class valueNoCorrect : public std::exception
	{
	public:
		const char* what() const throw();
	};
};

#endif
