/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:31:42 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/28 11:18:21 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

// Si les coordonnées des sommets d'un triangle sont connues, l'aire peut être calculée en utilisant la formule : Aire = 1/2 × | x1(y2 - y3) + x2(y3 - y1) + x3(y1 - y2) | où (x1, y1), (x2, y2), et (x3, y3) sont les coordonnées respectives des sommets du triangle.

/// @brief Calcul l'air d'un triangle, pour ca sur l'internet il proposer plusieurs solution que j'ai copier coller en haut
/// @brief J'ai pris cette formule : x1(y2 - y3) + x2(y3 - y1) + x3(y1 - y2)
/// @param a 
/// @param b 
/// @param c 
/// @return L'air du triangle
float	area(Point a, Point b, Point c)
{
	return (std::abs((a.getValueX().toFloat() * (b.getValueY().toFloat() - c.getValueY().toFloat())	// <--- x1(y2 - y3)
	+ b.getValueX().toFloat() * (c.getValueY().toFloat() - a.getValueY().toFloat())					// <--- + x2(y3 - y1)
	+ c.getValueX().toFloat() * (a.getValueY().toFloat() - b.getValueY().toFloat())) / 2.0f));		// <--- + x3(y1 - y2) et le "1/2 ×" du debut est egal au / 2.0f
}

/// @brief Fonction demander pour savoir si le point est a l'interieur du triangle
/// @param a 
/// @param b 
/// @param c 
/// @param point 
/// @return True = a l'interieur du triangle
bool	bsp( Point const a, Point const b, Point const c, Point const point)
{
	float	area_triangle = area(a, b, c);
	float	xbc = area(point, b, c);
	float	axc = area(a, point, c);
	float	abx = area(a, b, point);

	std::cout << "\ncalcul air des triangles :\n";
	std::cout << area_triangle << std::endl;
	std::cout << xbc << std::endl;
	std::cout << axc << std::endl;
	std::cout << abx << std::endl;

	if (xbc == 0.0f || axc == 0.0f || abx == 0.0f)
		return (false);
	if (std::abs(area_triangle - (xbc + axc + abx)) < 0.01f)
		return (true);
	return (false);
}
