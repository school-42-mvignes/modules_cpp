/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:31:01 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/11 17:57:50 by mvignes          ###   ########.fr       */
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
	{
		this->_stackNb = copy._stackNb;
		this->_stackOperator = copy._stackOperator;
	}
}

RPN::~RPN() {}

RPN&	RPN::operator=(RPN const& copy)
{
	if (this != &copy)
	{
		this->_stackNb = copy._stackNb;
		this->_stackOperator = copy._stackOperator;
	}
	return (*this);
}


// void	RPN::calculResult()
// {
// 	if (this->_stackNb.size() == 1)
// 		std::cout << this->_stackNb.top() << '\n';
// 	else
// 	{
// 		std::stack<int>::container_type::iterator	it = this->_stackNb.top();
// 		for (int i = 0; i < this->_stackOperator.size(); i++)
// 	}
// }

void	RPN::addValueInStack(std::string str)
{
	for (int i = 0; str[i]; i++)
	{
		if (isspace(str[i]))
			continue;
		else if (isdigit(str[i]))
		{
			int	value = static_cast<int>((str[i]));
			// int	value = atoi(str[i]);

			std::cout << '{' << value << '}' << " a etait rajouté a la stack nb\n";
			this->_stackNb.push(value);
		}
		else if (str[i] != '/' || str[i] != '*' || str[i] != '-' || str[i] != '+')
		{
			std::cout << str[i] << " a etait rajouté a la stack operator\n";
			this->_stackOperator.push(str[i]);
		}
	}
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
				std::cout << "cest pas bon, la fonction check a dit non\n";
				throw valueNoCorrect();
			}
		}
		else
			nbValue++;
	}
	if (nbOperator != nbValue - 1)
	{
		std::cout << "OUI OUI BAGUETTE\n" << nbOperator << "ptit pause " << nbValue << '\n';
		throw valueNoCorrect(); // <----- a mopdif plus tard
	}
}

// void	RPN::printTwoStack()
// {
// 	std::cout << GREEN << GRAS << "Print stack\n" << RESET;
// 	std::stack<int, std::list<int> >::iterator	it = this->_stackNb.top();
// 	for (int i = 0; i < this->_stackNb.size(); i++)
// 	{
// 		++it;
// 	}
// 		// std::cout << it->first << " => " << it->second << '\n';
// }

const char* RPN::valueNoCorrect::what() const throw()
{
	return ("c'est pas les bonnes valeurs frero");
}
