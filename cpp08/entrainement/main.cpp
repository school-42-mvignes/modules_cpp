/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 17:03:53 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/07 17:10:17 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"

class Product
{};

void	useVector()
{
	vector<int>		v1 = {1,2,3,4,5};
	v1.push_back(6);

	vector<string>	v2;
	v2.push_back("String 1");
	v2.push_back("String 2");
	v2.push_back("String 3");

	vector<Product>	v3;
	Product	p1;
	Product	p2;
	v3.push_back(p1);
	v3.push_back(p2);
}
int	main()
{
	useVector();
}