/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:20:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:28:23 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

/*----------CONSTRUTOR----------*/
Form::Form() :
	_Name("Random"),
	_GradeToSigned(150),
	_GradeToExecute(150)
{
	this->_Signed = false;
}

Form::Form(std::string name, int grade_signed, int grade_exec) :
	_Name(name),
	_GradeToSigned(Form::verifGrade(grade_signed)),
	_GradeToExecute(Form::verifGrade(grade_exec))
{
	this->_Signed = false;
}

Form::Form(const Form& copy) :
	_Name(copy._Name),
	_GradeToSigned(Form::verifGrade(copy._GradeToSigned)),
	_GradeToExecute(Form::verifGrade(copy._GradeToExecute))
{
	this->_Signed = copy._Signed;
}

Form::~Form()
{}

Form&	Form::operator=(const Form& copy)
{
	this->_Signed = copy._Signed;
	return (*this);
}

/*----------UTILS----------*/
int	Form::verifGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
	else
		return (grade);
}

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
	o << value.getName() << ", is signed: " << value.getToSigned() << ", grade to sign: " << value.getGradeToSigned() << ", grade to execute: " << value.getGradeToExecute() << ".\n";
	return (o);
}

/*----------Exeception----------*/
const char* Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}
