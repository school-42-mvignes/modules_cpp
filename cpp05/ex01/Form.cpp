/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:20:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 14:09:40 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

/*----------CONSTRUTOR----------*/
Form::Form() : _Name("Random")
{
	this->_GradeToSigned = 0;
	this->_GradeToExecute = 0;
	this->_Signed = false;
}

Form::Form(std::string name, int grade_signed, int grade_exec) : _Name(name)
{
	if (grade_signed < 1)
		throw GradeTooHighException();
	else if (grade_signed > 150)
		throw GradeTooLowException();
	else
		this->_GradeToSigned = grade_signed;
	if (grade_exec < 1)
		throw GradeTooHighException();
	else if (grade_exec > 150)
		throw GradeTooLowException();
	else
		this->_GradeToExecute = grade_exec;
	this->_Signed = false;
}

Form::Form(const Form& copy) : _Name(copy._Name)
{
	if (this != &copy)
		this->_GradeToExecute = copy._GradeToExecute;
	this->_GradeToSigned = copy._GradeToSigned;
	this->_Signed = copy._Signed;
}

Form::~Form()
{}

Form&	Form::operator=(const Form& copy)
{
	if (this != &copy)
	{
		this->_GradeToExecute = copy._GradeToExecute;
		this->_GradeToSigned = copy._GradeToSigned;
	}
	this->_Signed = copy._Signed;
	return (*this);
}

/*----------UTILS----------*/
std::string	Form::getName() const
{
	return (this->_Name);
}

int	Form::getGradeToSigned() const
{
	return (this->_GradeToSigned);
}

int	Form::getGradeToExecute() const
{
	return (this->_GradeToExecute);
}
bool	Form::getToSigned() const
{
	return (this->_Signed);
}

void	Form::beSigned(Bureaucrat const& bureaucrat)
{
	if (bureaucrat.getGrade() > this->getGradeToSigned())
		throw GradeTooLowException();
	else
		this->_Signed = true;
}


std::ostream&	operator<<(std::ostream& o, const Form& value)
{
	o << value.getName() << ", Form grade " << value.getGradeToExecute() << ".\n";
	return (o);
}
