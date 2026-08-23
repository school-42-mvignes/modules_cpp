/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:32:51 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 16:18:04 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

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
#include <vector>
#include <deque>

typedef int	value_type;

struct Pair
{
	value_type	winner;
	value_type	loser;
};

class InvalidArgument : public std::exception
{
public:
	const char*	what() const throw();
};

class InvalidArgumentDoublon : public std::exception
{
public:
	const char*	what() const throw();
};

value_type		parseValue(std::string const& token);
std::vector<value_type>	parseArgs(int ac, char **av);

template <typename Container>
class PmergeMe
{
private:
	Container	_Container;
	double		_time;

	// std::vector<value_type>		_vec;
	// std::deque<value_type>		_deq;
	// double						_timeVector; // en microsecondes
	// double						_timeDeque;  // en microsecondes


	std::vector<Pair>		createPairs(Container const& v);
	Container				getWinners(std::vector<Pair> const& pairs);
	value_type				getLoser(std::vector<Pair> const& pairs, value_type winner);
	value_type				getWinner(std::vector<Pair> const& pairs, value_type loser);
	std::vector<value_type>	getLosers(std::vector<Pair> const& pairs, Container const& mainChain, value_type exclude);
	std::vector<size_t>		createInsertionOrder(size_t nb);
	size_t					findPosition(Container const &v, value_type val);
	size_t					binaryInsertPos(Container const &v, size_t low, size_t higth, value_type x);
	Container				mergeInsertionSort(Container v);

	PmergeMe();
	void  debugPrint(std::string const& label, Container const& c) const;
	void  debugPrintPairs(std::vector<Pair> const& pairs) const;

public:
	PmergeMe(std::vector<value_type> const& values);
	PmergeMe(PmergeMe const& copy);
	~PmergeMe();

	PmergeMe&	operator=(PmergeMe const& copy);

	void	printSequence(std::string const& label) const;
	void	sort();
	double	getTime();
};

#include "PmergeMe.tpp"

#endif
