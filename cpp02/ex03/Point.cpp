/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:30:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/09 14:24:34 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::Point(const Fixed& xx, const Fixed& yy)
{
	x = xx;
	y = yy;
}

Point::Point(const float& xx, const float &yy)
{
	x = xx;
	y = yy;
}

Point::Point(const Point& copy)
{
	*this = copy;
}

Point::~Point() {}

Point	&Point::operator=(const Point& copy)
{
	if (this != &copy)
	{
		x = copy.x;
		y = copy.y;
	}
	return (*this);
}

Fixed	Point::getValueX()
{
	return (this->x);
}

Fixed	Point::getValueY()
{
	return (this->y);
}

void	Point::setValueX(float xx)
{
	Fixed	tmp(xx);
	this->x = tmp;
}

void	Point::setValueY(float yy)
{
	Fixed	tmp(yy);
	this->y = tmp;
}
