/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 13:54:59 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/07 16:18:17 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

/*----------CONSTRUCTEUR----------*/

Fixed::Fixed() : _value(0)
{
	std::cout << "Default constructor called" << std::endl;
	this->setRawBits(0);
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called" << std::endl;
	this->setRawBits(value << _fractionalBtis);
}

Fixed::Fixed(const float value)
{
	std::cout << "Float constructor called" << std::endl;
	this->setRawBits(roundf(value * 256));
}

Fixed::Fixed(const Fixed& copy)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}

/*----------OPERATOR----------*/

Fixed	&Fixed::operator=(const Fixed &copy)
{
	std::cout << "Copy assignement operator called" << std::endl;
	if (this != &copy)
		_value = copy._value;
	return (*this);
}

Fixed	Fixed::operator+(const Fixed &fixe) const
{
	return (this->_value + fixe._value);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

std::ostream&	operator<<(std::ostream& o, const Fixed& fixe)
{
	o << fixe.toFloat();
	return (o);
}

/*----------UTILS----------*/

int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_value);
}

void	Fixed::setRawBits(int const value)
{
	this->_value = value;
}

int Fixed::toInt(void) const
{
	return (_value / 256);
	// decaler de 8 bit vers la droite
	// return value int
}

float	Fixed::toFloat(void) const
{
	return ((float)_value / 256);
	// diviser 256 ou  * (1 << _bit)
	// return value float
}
