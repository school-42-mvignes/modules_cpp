/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 13:54:59 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 13:56:29 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

/*----------CONSTRUCTEUR----------*/

Fixed::Fixed() : _value(0)
{
	std::cout << "Default constructor called" << '\n';
	this->setRawBits(0);
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called" << '\n';
	this->setRawBits(value << _fractionalBtis);
}

Fixed::Fixed(const float value)
{
	std::cout << "Float constructor called" << '\n';
	this->setRawBits(roundf(value * (1 << Fixed::_fractionalBtis)));
}

Fixed::Fixed(const Fixed& copy)
{
	std::cout << "Copy constructor called" << '\n';
	*this = copy;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << '\n';
}

/*--------------------------------------------------------------------*/
/*------------------------------OPERATOR------------------------------*/
/*--------------------------------------------------------------------*/

Fixed	&Fixed::operator=(const Fixed &copy)
{
	std::cout << "Copy assignement operator called" << '\n';
	if (this != &copy)
		_value = copy._value;
	return (*this);
}


/*----------OPERATOR-BOOL----------*/

bool	Fixed::operator>(const Fixed &fixe) const
{
	if (this->_value > fixe.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator<(const Fixed &fixe) const
{
	if (this->_value < fixe.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed &fixe) const
{
	if (this->_value >= fixe.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed &fixe) const
{
	if (this->_value <= fixe.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed &fixe) const
{
	if (this->_value == fixe.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed &fixe) const
{
	if (this->_value != fixe.getRawBits())
		return (true);
	return (false);
}

/*----------OPERATOR-MIN/MAX----------*/

const Fixed	Fixed::max(const Fixed& fixe1, const Fixed& fixe2)
{

	if (fixe1 < fixe2)
		return (fixe2);
	return (fixe1);
}

const Fixed	Fixed::max(Fixed& fixe1, Fixed& fixe2)
{

	if (fixe1 < fixe2)
		return (fixe2);
	return (fixe1);
}

const Fixed	Fixed::min(const Fixed& fixe1, const Fixed& fixe2)
{

	if (fixe1 < fixe2)
		return (fixe1);
	return (fixe2);
}

const Fixed	Fixed::min(Fixed& fixe1, Fixed& fixe2)
{

	if (fixe1 < fixe2)
		return (fixe1);
	return (fixe2);
}

/*----------OPERATOR-MATH----------*/

Fixed	Fixed::operator+(const Fixed &fixe) const
{
	Fixed	tmp;
	tmp.setRawBits(this->getRawBits() + fixe.getRawBits());
	return (tmp);
}

Fixed	Fixed::operator-(const Fixed &fixe) const
{
	Fixed	tmp;
	tmp.setRawBits(this->getRawBits() - fixe.getRawBits());
	return (tmp);
}

Fixed	Fixed::operator*(const Fixed &fixe) const
{
	Fixed tmp;
	tmp.setRawBits((this->getRawBits() * fixe.getRawBits()) / (1 << Fixed::_fractionalBtis));
	return (tmp);
}

Fixed	Fixed::operator/(const Fixed &fixe) const
{
	Fixed	tmp;
	tmp.setRawBits(((this->getRawBits() << Fixed::_fractionalBtis)) / fixe.getRawBits());
	return (tmp);
}

Fixed&	Fixed::operator++()
{
	this->_value++;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	i(*this);
	this->operator++();
	return (i);
}
Fixed&	Fixed::operator--()
{
	this->_value--;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	i(*this);
	this->operator--();
	return (i);
}

/*----------OPERATOR-BIT-SHIFTING----------*/

std::ostream&	operator<<(std::ostream& o, const Fixed& fixe)
{
	o << fixe.toFloat();
	return (o);
}

/*----------UTILS----------*/

int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << '\n';
	return (this->_value);
}

void	Fixed::setRawBits(int const value)
{
	this->_value = value;
}

int Fixed::toInt(void) const
{
	return (_value / (1 << Fixed::_fractionalBtis));
	// decaler de 8 bit vers la droite
	// return value int
}

float	Fixed::toFloat(void) const
{
	return ((float)_value / (1 << Fixed::_fractionalBtis));
	// diviser 256 ou  * (1 << _bit)
	// return value float
}
