/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:03:20 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 17:26:21 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>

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

template<typename T>
class MutantStack : public std::stack<T>
{
private:

public:
	MutantStack();
	MutantStack(MutantStack const& copy);
	~MutantStack();
	MutantStack&	operator=(MutantStack const& copy);

	typedef typename std::stack<T>::container_type 				container_type;
	typedef typename container_type::iterator					iterator;
	typedef typename container_type::const_iterator				const_iterator;
	typedef typename container_type::reverse_iterator			reverse_iterator;
	typedef typename container_type::const_reverse_iterator		const_reverse_iterator;

	/* typename container_type:: */iterator	begin();
	/* typename container_type:: */iterator	end();

	/* typename container_type:: */const_iterator	begin() const;
	/* typename container_type:: */const_iterator	end() const;

	/* typename container_type:: */reverse_iterator	rbegin();
	/* typename container_type:: */reverse_iterator	rend();

	/* typename container_type:: */const_reverse_iterator	rbegin() const;
	/* typename container_type:: */const_reverse_iterator	rend()const;
};

#include "MutantStack.tpp"

#endif
