
#ifndef WHATEVER_HPP
# define WHATEVER_HPP

#include <iostream>
#include <string>

template <typename T>
void	swap(T& param1, T& param2)
{
	T	tmp = param1;
	param1 = param2;
	param2 = tmp;
}

template <typename T>
T&	min(T& s1, T& s2)
{
	if (s1 < s2)
		return (s1);
	return (s2);
}

template <typename T>
T&	max(T& s1, T& s2)
{
	if (s1 > s2)
		return (s1);
	return (s2);
}

#endif
