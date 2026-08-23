/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 16:24:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/23 16:24:31 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>
#include <cctype>
#include <climits>
#include <cerrno>
#include <sys/time.h>

/*----------Constructeur----------*/
template <typename Container>
PmergeMe<Container>::PmergeMe(std::vector<value_type> const& values)
	: _Container(values.begin(), values.end()), _time(0)
{
{
	struct timeval  start;
	struct timeval  end;

	gettimeofday(&start, NULL);
	this->_Container.assign(values.begin(), values.end());
	gettimeofday(&end, NULL);
	this->_time = (end.tv_sec - start.tv_sec) * 1000000.0 + (end.tv_usec - start.tv_usec);
}
}

template <typename Container>
PmergeMe<Container>::PmergeMe(PmergeMe const& copy)
{
	if (this != &copy)
	{
		this->_Container = copy._Container;
		this->_time = copy._time;
	}
}

template <typename Container>
PmergeMe<Container>::~PmergeMe() {}

template <typename Container>
PmergeMe<Container>& PmergeMe<Container>::operator=(PmergeMe const& copy)
{
	if (this != &copy)
	{
		this->_Container = copy._Container;
		this->_time = copy._time;
	}
	return (*this);
}

/*----------Fonctrion public----------*/
template <typename Container>
void	PmergeMe<Container>::printSequence(std::string const& label) const
{
	std::cout << label;
	for (size_t i = 0; i < this->_Container.size(); i++)
		std::cout << this->_Container[i] << " ";
	std::cout << "\n\n";
}

template <typename Container>
double	PmergeMe<Container>::getTime()
{
	return (this->_time);
}

template <typename Container>
void	PmergeMe<Container>::sort()
{
	struct timeval	start;
	struct timeval	end;

	gettimeofday(&start, NULL);
	this->_Container = this->mergeInsertionSort(this->_Container);
	gettimeofday(&end, NULL);
	this->_time += (end.tv_sec - start.tv_sec) * 1000000.0 + (end.tv_usec - start.tv_usec);
}




/*----------Utils dev----------*/
template <typename Container>
void	PmergeMe<Container>::debugPrint(std::string const& label, Container const& c) const
{
	std::cout << "[DEBUG] " << label << " : ";
	for (size_t i = 0; i < c.size(); i++)
		std::cout << c[i] << " ";
	std::cout << '\n';
}

template <typename Container>
void	PmergeMe<Container>::debugPrintPairs(std::vector<Pair> const& pairs) const
{
	std::cout << "[DEBUG] pairs : ";
	for (size_t i = 0; i < pairs.size(); i++)
		std::cout << "(" << pairs[i].winner << "," << pairs[i].loser << ") ";
	std::cout << '\n';
}


/*----------Fonction private----------*/
// pairs/w/l : structures de travail internes, jamais retournees a l'utilisateur.
// Seul _Container (vector ou deque selon l'instanciation) est la sequence reellement triee.
template <typename Container>
std::vector<Pair>	PmergeMe<Container>::createPairs(Container const& v)
{
	std::vector<Pair>	paris;
	size_t				i = 0;

	while (i < v.size() - 1)
	{
		if (v.at(i) < v.at(i + 1))
		{
			Pair p;
			p.winner = v.at(i + 1);
			p.loser = v.at(i);
			paris.push_back(p);
		}
		else
		{
			Pair p;
			p.winner = v.at(i);
			p.loser = v.at(i+1);
			paris.push_back(p);
		}
		i += 2;
	}
	return (paris);
}

template <typename Container>
Container	PmergeMe<Container>::getWinners(std::vector<Pair> const& pairs)
{
	Container	v;

	for(size_t i = 0;i < pairs.size(); i++)
		v.push_back(pairs.at(i).winner);
	return (v);
}

template <typename Container>
value_type	PmergeMe<Container>::getLoser(std::vector<Pair> const& pairs, value_type winner)
{
	int	l = -1;

	for (size_t i = 0 ; i < pairs.size(); i++)
	{
		if (pairs.at(i).winner == winner)
			l = pairs.at(i).loser;
	}
	return (l);
}

template <typename Container>
value_type	PmergeMe<Container>::getWinner(std::vector<Pair> const& pairs, value_type loser)
{
	int	w = -1;

	for (size_t i = 0 ; i < pairs.size(); i++)
	{
		if (pairs.at(i).loser == loser)
			w = pairs.at(i).winner;
	}
	return (w);
}

template <typename Container>
std::vector<value_type>	PmergeMe<Container>::getLosers(std::vector<Pair> const& pairs, Container const& mainChain, value_type exclude)
{
	std::vector<value_type>	v;

	for (size_t i = 0;i< mainChain.size(); i++)
	{
		int	loser = getLoser(pairs, mainChain.at(i));
		if (loser != exclude)
			v.push_back(loser);
	}
	return (v);
}

template <typename Container>
std::vector<size_t>	PmergeMe<Container>::createInsertionOrder(size_t nb)
{
	std::vector<size_t>	michel;
	michel.push_back(1);
	michel.push_back(1);
	while (michel.back() < nb)
	{
		int	next = michel.back() + 2 * michel[michel.size() - 2];
		michel.push_back(next);
	}

	std::vector<size_t> ordre;
	for(size_t i = 2; i < michel.size(); ++i)
	{
		int	born_basse = michel[i - 1];
		int	born_haute = std::min(michel[i], nb);
		for (int j = born_haute; j > born_basse; --j)
			ordre.push_back(j);
	}
	return (ordre);
}

template <typename Container>
size_t	PmergeMe<Container>::findPosition(Container const &v, value_type val)
{
	for (size_t i = 0; i < v.size(); i++)
		if (v.at(i) == val)
			return (i);
	return (v.size());
}

template <typename Container>
size_t	PmergeMe<Container>::binaryInsertPos(Container const &v, size_t low, size_t higth, value_type x)
{
	while (low < higth)
	{
		int	mid = low + (higth - low) / 2;
		if (v[mid] < x)
			low = mid +1;
		else
			higth = mid;
	}
	return (low);
}

template <typename Container>
Container	PmergeMe<Container>::mergeInsertionSort(Container v)
{
	if (v.size() == 1)
		return (v);

	std::vector<Pair>	pairs = createPairs(v);
	// this->debugPrintPairs(pairs);
	int					valeurSansPair = -1;
	if (v.size() % 2 != 0)
		valeurSansPair = v.at(v.size() - 1);

	// std::cout << MAGENTA << "DEBUG 0 (avant createPairs)\n" << RESET;
	Container	w = getWinners(pairs);
	// this->debugPrint("winners (avant recursion)", w);
	Container	mainChain = mergeInsertionSort(w);
	// this->debugPrint("mainChain (apres recursion)", mainChain);

	// std::cout << MAGENTA << "DEBUG 1 (avant createPairs)\n" << RESET;
	int	exclude = getLoser(pairs, mainChain.at(0));
	mainChain.insert(mainChain.begin(), exclude);
	// std::cout << MAGENTA << "DEBUG 11 (avant createPairs)\n" << RESET;
	// this->debugPrint("mainChain (apres b1)", mainChain);

	// std::cout << MAGENTA << "DEBUG 2 (avant createPairs)\n" << RESET;
	std::vector<value_type>	l = getLosers(pairs, mainChain, exclude);
	std::cout << "[DEBUG] losers restants : ";
	for (size_t i = 0; i < l.size(); i++)
		std::cout << l[i] << " ";
	std::cout << '\n';

	// std::cout << MAGENTA << "DEBUG 3 (avant createPairs)\n" << RESET;
	std::vector<size_t>		ordre = createInsertionOrder(l.size());
	for (size_t idx = 0; idx < ordre.size(); idx++)
	{
		int	i			= ordre.at(idx);
		int	exclude_bis	= l.at(i - 1);
		int	pos			= findPosition(mainChain, getWinner(pairs, exclude_bis));
		int	pos_insert	= binaryInsertPos(mainChain, 0, pos, exclude_bis);
		mainChain.insert(mainChain.begin() + pos_insert, exclude_bis);
		// std::cout << MAGENTA << "DEBUG 33 (avant createPairs)\n" << RESET;
		// this->debugPrint("mainChain (apres insertion loser)", mainChain);
	}

	// std::cout << MAGENTA << "DEBUG 4 (avant createPairs)\n" << RESET;
	if (valeurSansPair != -1)
	{
		int	pose_insert	= binaryInsertPos(mainChain, 0, mainChain.size(), valeurSansPair);
		mainChain.insert(mainChain.begin() + pose_insert, valeurSansPair);
	}
	// std::cout << MAGENTA << "DEBUG 5 (avant createPairs)\n" << RESET;
	// this->debugPrint("mainChain finale", mainChain);
	return (mainChain);
}
