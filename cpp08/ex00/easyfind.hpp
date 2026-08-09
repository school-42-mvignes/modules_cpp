/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 15:29:30 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/09 17:47:13 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

// #include <string>
// #include <iterator>
// #include <list>
// #include <map>
#include <algorithm>
#include <stdexcept>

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
typename T::const_iterator	easyfind(T const& tab, int value)
{
	typename T::const_iterator it = std::find(tab.begin(), tab.end(), value);
	if (it == tab.end())
		throw std::runtime_error("\033[0;31mError value no trouver\033[0m");
	// for(typename T::const_iterator it = tab.begin() ; it != tab.end(); ++it)
	// {
	// 	if (*it == value)
	// 		return (it);
	// }
	return (it);
}

#endif
