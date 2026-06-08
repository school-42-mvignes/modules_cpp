/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 13:55:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/06 15:22:27 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#pragma once
#include <string>
#include <iostream>

class Fixed
{
private:
	int					_value;
	static const int	_fractionalBtis = 8;

public:
	Fixed();
	Fixed(const int value);
	Fixed(const float value);
	Fixed(const Fixed& copy);
	Fixed& operator=(const Fixed& copy);
	~Fixed();

	int		getRawBits(void) const;
	void	setRawBits(int const value);
    int     toInt(void) const;
    int     toFloat(void) const;
};

#endif
