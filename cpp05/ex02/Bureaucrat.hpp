/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:21:01 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:06:31 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <string>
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

class AForm;

class Bureaucrat
{
private:
	std::string const	_Name;
	int					_Grade;
public:
	Bureaucrat(std::string name, int grade);
	Bureaucrat(const Bureaucrat& copy);
	~Bureaucrat();
	Bureaucrat&	operator=(const Bureaucrat& copy);

	std::string	getName() const;
	int			getGrade() const;
	Bureaucrat&	incrementGrade();
	Bureaucrat&	decrementGrade();
	void		signForm(AForm &form);
	void		executeForm(AForm const& form) const;

	class GradeTooHighException : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("Grade too high.");
		}
	};

	class GradeTooLowException : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("Grade too low.");
		}
	};
	
};

std::ostream&	operator<<(std::ostream& o, const Bureaucrat &value);

#endif
