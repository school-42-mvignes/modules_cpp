/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 17:42:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 10:39:05 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

Base::Base() {}

Base::~Base() {}


A::A() : Base() {}

A::~A() {}


B::B() : Base() {}

B::~B() {}


C::C() : Base() {}

C::~C() {}

Base*	generate(void)
{
	unsigned int	rand_variable = std::rand();

	if (rand_variable % 3 == 0)
	{
		A	*tmp = new A();
		return (tmp);
	}
	if (rand_variable % 3 == 1)
	{
		B	*tmp = new B();
		return (tmp);
	}
	else
	{
		C	*tmp = new C();
		return (tmp);
	}
}

void	identity(Base* p)
{
	A	*tmpA = dynamic_cast<A*>(p);
	if (tmpA != NULL)
		std::cout << "L'objet p est : A\n";
	B	*tmpB = dynamic_cast<B*>(p);
	if (tmpB != NULL)
		std::cout << "L'objet p est : B\n";
	C	*tmpC = dynamic_cast<C*>(p);
	if (tmpC != NULL)
		std::cout << "L'objet p est : C\n";
}

void	identity(Base& p)
{
	try
	{
		A&	tmpA = dynamic_cast<A&>(p);
		(void)tmpA;
		std::cout << "L'objet p est : A\n";
		return;
	}
	catch(const std::exception& e) {}
	try
	{
		B&	tmpB = dynamic_cast<B&>(p);
		(void)tmpB;
		std::cout << "L'objet p est : B\n";
		return;
	}
	catch(const std::exception& e) {}
	try
	{
		C&	tmpC = dynamic_cast<C&>(p);
		(void)tmpC;
		std::cout << "L'objet p est : C\n";
		return;
	}
	catch(const std::exception& e) {}
}
