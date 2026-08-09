/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:02:58 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 18:29:03 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iostream>
#include <stack>
#include <string>

int main()
{
	std::cout << GREEN << GRAS << "\n\nThis is an example of the subject\n" << RESET;
	{
		MutantStack<int> mstack;
		mstack.push(5);
		mstack.push(17);
		std::cout << mstack.top() << '\n';
		mstack.pop();
		std::cout << mstack.size() << '\n';
		mstack.push(3);
		mstack.push(5);
		mstack.push(737);
		//[...]
		mstack.push(0);
		MutantStack<int>::iterator it = mstack.begin();
		MutantStack<int>::iterator ite = mstack.end();
		++it;
		--it;
		while (it != ite)
		{
			std::cout << *it << '\n';
			++it;
		}
		std::stack<int> s(mstack);
	}

	std::cout << GREEN << GRAS << "\n\nTest reverse_iterator (rbegin/rend)\n" << RESET;
	{
		MutantStack<int> mstack;
		mstack.push(1);
		mstack.push(2);
		mstack.push(3);
		MutantStack<int>::reverse_iterator rit = mstack.rbegin();
		MutantStack<int>::reverse_iterator rite = mstack.rend();
		while (rit != rite)
		{
			std::cout << *rit << '\n';
			++rit;
		}
	}

	std::cout << GREEN << GRAS << "\n\nTest const_iterator on a MutantStack const\n" << RESET;
	{
		MutantStack<int> mstack;
		mstack.push(10);
		mstack.push(20);
		mstack.push(30);
		const MutantStack<int> cstack(mstack);
		MutantStack<int>::const_iterator it = cstack.begin();
		MutantStack<int>::const_iterator ite = cstack.end();
		while (it != ite)
		{
			std::cout << *it << '\n';
			++it;
		}
	}

	std::cout << GREEN << GRAS << "\n\nTest copy builder and operator=\n" << RESET;
	{
		MutantStack<int> mstack;
		mstack.push(1);
		mstack.push(2);
		MutantStack<int> copy(mstack);
		MutantStack<int> assign;
		assign.push(42);
		assign = mstack;

		std::cout << "copy.size() = " << copy.size() << '\n';
		std::cout << "assign.size() = " << assign.size() << '\n';
	}

	std::cout << GREEN << GRAS << "\n\nTest with std::string\n" << RESET;
	{
		MutantStack<std::string> mstack;
		mstack.push("un");
		mstack.push("deux");
		mstack.push("trois");
		for (MutantStack<std::string>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << '\n';
	}
	return (0);
}
