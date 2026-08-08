/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:03:06 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/08 18:15:05 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iterator>
#include <stack>


MutantStack::MutantStack() : std::stack<typename Tp, typename Sequence>
{

}

MutantStack::MutantStack(MutantStack const& copy) : std::stack<typename Tp, typename Sequence>
{

}

MutantStack::~MutantStack()
{

}

MutantStack&	MutantStack::operator=(MutantStack const& copy)
{

}



typename T::const_iterator	begin()
{
	return (this->c->std::begin());
}

typename T::const_iterator	end()
{
	return (this->c->std::end());
}
