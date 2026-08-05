/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 11:11:36 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 19:07:45 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef ITER_HPP
# define ITER_HPP

#include <iostream>
#include <string>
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

template <typename T, typename F>
void	iter(T* tab, size_t const size, F f)
{
	for (size_t i = 0; i < size; i++)
		f(tab[i]);
}

template <typename T, typename F>
void	iter(T const* tab, size_t const size, F f)
{
	for (size_t i = 0; i < size; i++)
		f(tab[i]);
}

#endif
