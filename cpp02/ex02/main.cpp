/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 16:18:50 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/09 13:21:36 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main( void )
{
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;
	return 0;
}

// int main( void ) // main de test
// {
// 	Fixed a;
// 	Fixed const b( Fixed( 5 ) + Fixed( 2.53f ) );
// 	Fixed const c( Fixed( 5.05f ) - Fixed( 2 ) );
// 	Fixed const d( Fixed( 8.54f ) * Fixed( 2 ) );
// 	Fixed const e( Fixed( 5 ) / Fixed( .23f ) );
// 	std::cout << "CHECKPOINT\n" << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << ++a << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << a++ << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << "CHECKPOINT\n" << std::endl;
// 	std::cout << --a << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << a-- << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << "CHECKPOINT\n" << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << ++a << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << a++ << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << "CHECKPOINT\n" << std::endl;
// 	std::cout << b << std::endl;
// 	std::cout << c << std::endl;
// 	std::cout << d << std::endl;
// 	std::cout << e << std::endl;
// 	std::cout << Fixed::max( a, b ) << std::endl;
// 	std::cout << Fixed::min( a, b ) << std::endl;
// 	return 0;
// }
