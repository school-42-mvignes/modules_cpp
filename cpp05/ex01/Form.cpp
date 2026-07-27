/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:20:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/26 20:15:01 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

/*----------CONSTRUTOR----------*/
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
}

Form::Form(const Form& copy) : _Name(copy._Name)
{
	if (this != &copy)
	{
		this->_GradeToExecute = copy._GradeToExecute;
		this->_GradeToSigned = copy._GradeToSigned;
	}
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
