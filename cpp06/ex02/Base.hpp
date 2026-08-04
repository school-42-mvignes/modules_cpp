/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 17:42:11 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 19:07:11 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef BASE_HPP
# define BASE_HPP

#include <iostream>
#include <string>
#include <cstdlib>
# define RED "\033[0;31m"
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define ITALIQUE "\033[3m"
# define SOULIGNER "\033[4m"
# define RESET "\033[0m"

class Base
{
public:
	Base();
	virtual ~Base();
};

class A : public Base
{
public:
	A();
	~A();
};

class B : public Base
{
public:
	B();
	~B();
};

class C : public Base
{
public:
	C();
	~C();
};

Base*	generate(void);

void	identity(Base* p);
void	identity(Base& p);

#endif
