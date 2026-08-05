
#ifndef ITER_HPP
# define ITER_HPP

#include <iostream>
#include <string>


template <typename T, typename F>
void	iter(T* tab, size_t const longueur, F f)
{
	for (size_t i = 0; i < longueur; i++)
		f(tab[i]);
}

#endif
