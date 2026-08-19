/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:32:51 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/19 19:20:24 by mvignes          ###   ########.fr       */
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

// Type des elements tries. Le sujet impose des entiers positifs, donc "int"
// pour l'instant. Si un jour on veut tester avec des doubles, on ne change
// QUE cette ligne : le reste de la classe utilise "value_type" partout,
// jamais "int" en dur. (Note : parseValue() resterait a adapter, vu qu'elle
// valide specifiquement un format d'entier.)
typedef int	value_type;

typedef struct pair
{
	int	w;
	int	l;
};

class PmergeMe
{
private:
	std::vector<value_type>		_vec;
	std::deque<value_type>		_deq;
	double						_timeVector; // en microsecondes
	double						_timeDeque;  // en microsecondes

	static value_type	parseValue(std::string const& token);
	static void			printContainer(std::string const& label,
							std::vector<value_type> const& v);

public:
	PmergeMe();
	PmergeMe(PmergeMe const& copy);
	~PmergeMe();

	PmergeMe&	operator=(PmergeMe const& copy);

	// Prise de donnees : parse argv, remplit _vec ET _deq avec les memes
	// valeurs, dans le meme ordre. Leve InvalidArgument si quoi que ce soit
	// ne va pas (pas assez d'arguments, caractere invalide, negatif,
	// depassement de capacite de value_type).
	void	parseArgs(int argc, char **argv);

	void	printBefore() const;
	void	printAfter() const;

	// Algorithme (Ford-Johnson / merge-insertion sort) : a ecrire plus tard.
	// Pour l'instant chaque fonction ne fait que mesurer un temps ~0 autour
	// d'un bloc de pseudo-code, pour que l'archi compile et tourne de bout
	// en bout des aujourd'hui.
	template<typename T>
	void	sortContainer(T *vec);

	void	printTimes() const;

	class InvalidArgument : public std::exception
	{
	public:
		const char*	what() const throw();
	};
};

#endif
