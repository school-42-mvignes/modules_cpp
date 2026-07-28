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
#include <new>

Point::Point() : x(0), y(0) {}

Point::Point(const Fixed& xx, const Fixed& yy) : x(xx), y(yy) {}

Point::Point(const float& xx, const float &yy) : x(xx), y(yy) {}

Point::Point(const Point& copy) : x(copy.x), y(copy.y) {}

Point::~Point() {}

Point	&Point::operator=(const Point& copy)
{
	if (this != &copy)
	{
		this->~Point();
		new (this) Point(copy);
	}
	return (*this);
}

Fixed	Point::getValueX() const
{
	return (this->x);
}

Fixed	Point::getValueY() const
{
	return (this->y);
}

void	Point::setValueX(float xx)
{
	Point	tmp(xx, this->y.toFloat());
	*this = tmp;
}

void	Point::setValueY(float yy)
{
	Point	tmp(this->x.toFloat(), yy);
	*this = tmp;
}
