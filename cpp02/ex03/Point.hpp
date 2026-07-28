/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:27:28 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/14 09:30:41 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef POINT_HPP
#define POINT_HPP

# include "Fixed.hpp"

class Point
{
private:
	Fixed const	x;
	Fixed const	y;

public:
	Point();
	Point(const Fixed& xx, const Fixed &yy);
	Point(const float& xx, const float &yy);
	Point(const Point& copy);
	~Point();
	Fixed	getValueX() const;
	Fixed	getValueY() const;
	void	setValueX(float xx);
	void	setValueY(float yy);
	Point&	operator=(const Point& copy);
};

bool			bsp( Point const a, Point const b, Point const c, Point const point);
std::ostream&	operator<<(std::ostream& o, const Fixed &fixe);

#endif