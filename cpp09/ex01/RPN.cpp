/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:31:01 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 16:15:00 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <list>
#include <cstdlib>
#include <stack>

RPN::RPN() {}

RPN::RPN(RPN const& copy)
{
	if (this != &copy)
		this->_stackNb = copy._stackNb;
}

RPN::~RPN() {}

RPN&	RPN::operator=(RPN const& copy)
{
	if (this != &copy)
		this->_stackNb = copy._stackNb;
	return (*this);
}


void	RPN::addValueInStack(char c)
{
	this->_stackNb.push(c - '0');
}

void	RPN::applyOperator(char op)
{
	if (this->_stackNb.size() < 2)
		throw valueNoCorrect();

	int	right = this->_stackNb.top();
	this->_stackNb.pop();
	int	left = this->_stackNb.top();
	this->_stackNb.pop();
	int	result;

	switch (op)
	{
		case '+':
			result = left + right;
			break;
		case '-':
			result = left - right;
			break;
		case '*':
			result = left * right;
			break;
		case '/':
			if (right == 0)
				throw valueNoCorrect();
			result = left / right;
			break;
		default:
			throw valueNoCorrect();
	}
	this->_stackNb.push(result);
}

void	RPN::calculResult(std::string str)
{
	for (int i = 0; str[i]; i++)
	{
		if (isspace(str[i]))
			continue;
		else if (isdigit(str[i]))
			this->addValueInStack(str[i]);
		else
			this->applyOperator(str[i]);
	}
	if (this->_stackNb.size() != 1)
		throw valueNoCorrect();
	std::cout << this->_stackNb.top() << '\n';
}


void	RPN::CheckValueEnter(std::string str)
{
	int	nbOperator = 0;
	int	nbValue = 0;

	for (int i = 0; str[i]; i++)
	{
		if (!isdigit(str[i]))
		{
			if (isspace(str[i]) || str[i] == '/' || str[i] == '*' || str[i] == '-' || str[i] == '+')
			{
				if (str[i] == '/' || str[i] == '*' || str[i] == '-' || str[i] == '+')
					nbOperator++;
			}
			else
			{
				// std::cout << "cest pas bon, la fonction check a dit non\n";
				throw valueNoCorrect();
			}
		}
		else
			nbValue++;
	}
	if (nbOperator != nbValue - 1)
	{
		// std::cout << "OUI OUI BAGUETTE\n" << nbOperator << "ptit pause " << nbValue << '\n';
		throw valueNoCorrect(); // <----- a mopdif plus tard
	}
}

const char* RPN::valueNoCorrect::what() const throw()
{
	return ("These are not the right values");
}
