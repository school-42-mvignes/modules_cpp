/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:21:01 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:34:56 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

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

class AForm
{
private:
	std::string const	_Name;
	bool				_Signed;
	int					_GradeToSigned;
	int					_GradeToExecute;
public:
	AForm();
	AForm(std::string name, int grade_signed, int grade_exec);
	AForm(const AForm& copy);
	virtual ~AForm();
	AForm&	operator=(const AForm& copy);

	std::string			getName() const;
	int					getGradeToSigned() const;
	int					getGradeToExecute() const;
	bool				getToSigned() const;
	virtual void		beSigned(Bureaucrat const& bureaucrat);
	virtual void		execute(Bureaucrat const& executor) const;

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
	
	class FormNoSignedException : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("Form No Signed.");
		}
	};
	
};

std::ostream&	operator<<(std::ostream& o, const AForm &value);

#endif
