/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:34:15 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 21:03:47 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <iostream>
# include <string>
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define YELLOW "\033[0;33m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define RESET "\033[0m"

class AAnimal
{
protected:
	std::string type;
public:
	AAnimal();
	AAnimal(std::string src);
	AAnimal(AAnimal const &copy);
	virtual ~AAnimal();
	AAnimal&	operator=(const AAnimal& copy);

	std::string	getType() const;
	void		SetType(std::string src);

	virtual void		makeSound() const = 0;
};

#endif
