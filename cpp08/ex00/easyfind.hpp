/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 15:29:30 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/07 17:51:18 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <map>

template<typename T>
typename T::const_iterator	easyfind(T const& tab, int value)
{
	for(typename T::const_iterator it = tab.begin() ; it != tab.end(); ++it)
	{
		if (*it == value)
			return (it);
	}
	return (tab.end());
}

#endif
