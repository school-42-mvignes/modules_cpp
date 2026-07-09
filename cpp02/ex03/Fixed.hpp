/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 13:55:10 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/09 15:51:05 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#pragma once
#include <string>
#include <iostream>
#include <cmath>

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
	Fixed&	operator=(const Fixed& copy);

	bool	operator>(const Fixed &fixe) const;
	bool	operator<(const Fixed &fixe) const;
	bool	operator>=(const Fixed &fixe) const;
	bool	operator<=(const Fixed &fixe) const;
	bool	operator==(const Fixed &fixe) const;
	bool	operator!=(const Fixed &fixe) const;
	Fixed	operator++(int);
	Fixed&	operator++();
	Fixed	operator--(int);
	Fixed&	operator--();
	Fixed	operator+(const Fixed& fixe) const;
	Fixed	operator-(const Fixed& fixe) const;
	Fixed	operator*(const Fixed& fixe) const;
	Fixed	operator/(const Fixed& fixe) const;
	static const Fixed	max(Fixed& fixe1, Fixed& fixe2);
	static const Fixed	min(Fixed& fixe1, Fixed& fixe2);
	static const Fixed	max(const Fixed& fixe1, const Fixed& fixe2);
	static const Fixed	min(const Fixed& fixe1, const Fixed& fixe2);
	~Fixed();
	
	int		getRawBits(void) const;
	void	setRawBits(int const value);
	int		toInt(void) const;
	float	toFloat(void) const;
};

std::ostream&	operator<<(std::ostream& o, const Fixed &fixe);

#endif
