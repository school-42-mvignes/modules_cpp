/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:12:25 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/17 16:07:52 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <iostream>
# include <string>
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define RESET "\033[0m"

class WrongAnimal
{
private:
	std::string type;
public:
	WrongAnimal();
	WrongAnimal(std::string src);
	WrongAnimal(WrongAnimal const &copy);
	~WrongAnimal();
	WrongAnimal&	operator=(const WrongAnimal& copy);

	std::string	getType() const;
	void		SetType(std::string src);

	void		makeSound() const;
};

#endif
