/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:20:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:25:50 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

/*----------CONSTRUTOR----------*/ // throw agis comme un exit, les lignes d'apres seront jamais executé
Bureaucrat::Bureaucrat(std::string name, int grade) : _Name(name)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
	else
		this->_Grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& copy) : _Name(copy._Name)
{
	if (this != &copy)
		this->_Grade = copy._Grade;
}

Bureaucrat::~Bureaucrat()
{}

Bureaucrat&	Bureaucrat::operator=(const Bureaucrat& copy)
{
	if (this != &copy)
		this->_Grade = copy._Grade;
	return (*this);
}

/*----------UTILS----------*/
std::string	Bureaucrat::getName() const
{
	return (this->_Name);
}

int	Bureaucrat::getGrade() const
{
	return (this->_Grade);
}


Bureaucrat&	Bureaucrat::decrementGrade()
{
	if (this->_Grade + 1 > 150)
		throw GradeTooLowException();
	this->_Grade++;
	return (*this);
}

Bureaucrat&	Bureaucrat::incrementGrade()
{
	if (this->_Grade - 1 < 1)
		throw GradeTooHighException();
	this->_Grade--;
	return (*this);
}


void	Bureaucrat::signForm(AForm &form)
{
	try
	{
		form.beSigned(*this);
		std::cout << this->_Name << " signed " << form.getName() << '\n';
	}
	catch(const std::exception& e)
	{
		std::cout << this->getName() << " couldn't sign " << form.getName() << " because " << e.what() << "\n";
	}
}

void	Bureaucrat::executeForm(AForm const& form) const
{
	try
	{
		form.execute(*this);
		std::cout << GREEN << this->getName() << " execute " << form.getName() << RESET << '\n';
	}
	catch (std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
}


std::ostream&	operator<<(std::ostream& o, const Bureaucrat& value)
{
	o << value.getName() << ", bureaucrat grade " << value.getGrade() << ".\n";
	return (o);
}


/*----------Exeception----------*/
const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}
