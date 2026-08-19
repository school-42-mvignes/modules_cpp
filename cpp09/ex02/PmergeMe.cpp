/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:33:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/19 14:24:06 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>
#include <cctype>
#include <climits>
#include <cerrno>
#include <sys/time.h>

PmergeMe::PmergeMe() : _timeVector(0), _timeDeque(0) {}

PmergeMe::PmergeMe(PmergeMe const& copy)
{
	if (this != &copy)
	{
		this->_vec = copy._vec;
		this->_deq = copy._deq;
		this->_timeVector = copy._timeVector;
		this->_timeDeque = copy._timeDeque;
	}
}

PmergeMe::~PmergeMe() {}

PmergeMe&	PmergeMe::operator=(PmergeMe const& copy)
{
	if (this != &copy)
	{
		this->_vec = copy._vec;
		this->_deq = copy._deq;
		this->_timeVector = copy._timeVector;
		this->_timeDeque = copy._timeDeque;
	}
	return (*this);
}

// Valide et convertit UN token d'av en value_type. N'accepte que des
// chiffres (donc ni signe, ni point, ni espace a l'interieur du token),
// et rejette tout ce qui deborde la capacite de value_type.
value_type	PmergeMe::parseValue(std::string const& token)
{
	if (token.empty())
		throw PmergeMe::InvalidArgument();
	for (size_t i = 0; i < token.size(); i++)
	{
		if (!std::isdigit(static_cast<unsigned char>(token[i])))
			throw PmergeMe::InvalidArgument();
	}

	errno = 0;
	char*	end;
	long	result = std::strtol(token.c_str(), &end, 10);

	if (*end != '\0' || errno == ERANGE || result > INT_MAX)
		throw PmergeMe::InvalidArgument();
	return (static_cast<value_type>(result));
}

void	PmergeMe::parseArgs(int ac, char **av)
{
	if (ac < 2)
		throw PmergeMe::InvalidArgument();
	for (int i = 1; i < ac; i++)
	{
		value_type	value = PmergeMe::parseValue(av[i]);

		this->_vec.push_back(value);
		this->_deq.push_back(value);
	}
}

void	PmergeMe::printContainer(std::string const& label,
			std::vector<value_type> const& v)
{
	std::cout << label;
	for (size_t i = 0; i < v.size(); i++)
		std::cout << v[i] << " ";
	std::cout << '\n';
}

void	PmergeMe::printBefore() const
{
	PmergeMe::printContainer("Before: ", this->_vec);
}

void	PmergeMe::printAfter() const
{
	PmergeMe::printContainer("After:  ", this->_vec);
}

void	PmergeMe::sortVector()
{
	struct timeval	start;
	struct timeval	end;

	gettimeofday(&start, NULL);

	// === TODO : Ford-Johnson (merge-insertion sort) sur _vec ===
	// 1. Cas de base : si _vec.size() <= 1, deja trie, ne rien faire.
	// 2. Former des paires d'elements consecutifs (a, b) :
	//    - le plus grand de chaque paire va dans la "main chain" ;
	//    - le plus petit est un "pendant", associe a son partenaire ;
	//    - si le nombre d'elements est impair, le dernier est mis de cote
	//      (le "straggler"), traite a part a la fin.
	// 3. Trier recursivement la main chain (appel recursif du meme algo).
	// 4. Inserer les pendants un par un dans la main chain triee, par
	//    recherche binaire, dans un ordre precis base sur la suite de
	//    Jacobsthal (pour minimiser le nombre de comparaisons).
	// 5. Inserer le straggler (element impair laisse de cote) en dernier.

	gettimeofday(&end, NULL);
	this->_timeVector = (end.tv_sec - start.tv_sec) * 1000000.0
		+ (end.tv_usec - start.tv_usec);
}

void	PmergeMe::sortDeque()
{
	struct timeval	start;
	struct timeval	end;

	gettimeofday(&start, NULL);

	// === TODO : meme algorithme que sortVector(), applique a _deq ===
	// (voir le detail des etapes dans sortVector() ci-dessus)

	gettimeofday(&end, NULL);
	this->_timeDeque = (end.tv_sec - start.tv_sec) * 1000000.0
		+ (end.tv_usec - start.tv_usec);
}

void	PmergeMe::printTimes() const
{
	std::cout << "Time to process a range of " << this->_vec.size()
		<< " elements with std::vector : " << this->_timeVector << " us\n";
	std::cout << "Time to process a range of " << this->_deq.size()
		<< " elements with std::deque : " << this->_timeDeque << " us\n";
}

const char*	PmergeMe::InvalidArgument::what() const throw()
{
	return ("Error invalid argument lors du parsing");
}
