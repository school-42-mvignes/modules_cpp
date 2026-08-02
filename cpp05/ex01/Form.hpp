/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:21:01 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 13:26:09 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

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

class Bureaucrat;

class Form
{
private:
	std::string const	_Name;
	bool				_Signed;
	int const			_GradeToSigned;
	int const			_GradeToExecute;
	static int			verifGrade(int grade);
public:
	Form();
	Form(std::string name, int grade_signed, int grade_exec);
	Form(const Form& copy);
	~Form();
	Form&	operator=(const Form& copy);

	std::string	getName() const;
	int			getGradeToSigned() const;
	int			getGradeToExecute() const;
	bool		getToSigned() const;
	void		beSigned(Bureaucrat const& bureaucrat);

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

std::ostream&	operator<<(std::ostream& o, const Form &value);

#endif
