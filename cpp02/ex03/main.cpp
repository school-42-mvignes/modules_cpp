/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:23:09 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/12 14:44:04 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Point.hpp"

int	main(void)
{
	Point	a;
	Point	b(2.02f, 3.5f);
	a.setValueX(4.56f);
	a.setValueY(5.001f);
	Point	c(a);
	a.setValueX(4.55f);
	a.setValueY(5.005f);

	
	// std::cout << "\nCHECKPOINT" << std::endl;
	// std::cout << a.getValueX() << std::endl;;
	// std::cout << a.getValueY() << std::endl;
	// std::cout << "\nCHECKPOINT" << std::endl;
	// std::cout << b.getValueX() << std::endl;;
	// std::cout << b.getValueY() << std::endl;
	// std::cout << "\nCHECKPOINT" << std::endl;
	// std::cout << c.getValueX() << std::endl;;
	// std::cout << c.getValueY() << std::endl;
	Point	point1(0, 0);
	Point	point2(10, 0);
	Point	point3(0, 10);
	if (bsp(point1, point2, point3, a))
		std::cout << "c'est dans le triangle\n";
	else
		std::cout << "c'est pas dans le triangle\n";
	if (bsp(point1, point2, point3, b))
		std::cout << "c'est dans le triangle\n";
	else
		std::cout << "c'est pas dans le triangle\n";
	if (bsp(point1, point2, point3, c))
		std::cout << "c'est dans le triangle\n";
	else
		std::cout << "c'est pas dans le triangle\n";
}
