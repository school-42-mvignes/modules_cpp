/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 16:30:24 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/20 17:00:13 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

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

class Brain
{
protected:
	std::string		ideas[100];
	unsigned int	_index;
public:

	Brain();
	Brain(std::string value[], unsigned int nb);
	Brain(const Brain &copy);
	~Brain();
	Brain&	operator=(const Brain &copy);

	void		ModifIdea(std::string value, unsigned int index);
	void		AddIdea(std::string value);
	std::string	GetIdea(unsigned int index);
	void		PrintAllIdeas();
};

#endif
