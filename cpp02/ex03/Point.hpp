/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:27:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/09 15:51:14 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef POINT_HPP
#define POINT_HPP

#pragma once
# include "Fixed.hpp"

class Point
{
private:
	Fixed	x;
	Fixed	y;

public:
	Point();
	Point(const Fixed& xx, const Fixed &yy);
	Point(const float& xx, const float &yy);
	Point(const Point& copy);
	~Point();
	Fixed	getValueX();
	Fixed	getValueY();
	void	setValueX(float xx);
	void	setValueY(float yy);
	Point&	operator=(const Point& copy);
};

bool			bsp( Point const a, Point const b, Point const c, Point const point);
std::ostream&	operator<<(std::ostream& o, const Fixed &fixe);

#endif